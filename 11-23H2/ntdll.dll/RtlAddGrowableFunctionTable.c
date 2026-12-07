/*
 * XREFs of RtlAddGrowableFunctionTable
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlAvlInsertNodeEx
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwQuerySystemTime
 */

DWORD RtlAddGrowableFunctionTable(
        PVOID *DynamicTable,
        PRUNTIME_FUNCTION FunctionTable,
        DWORD EntryCount,
        DWORD MaximumEntryCount,
        ULONG_PTR RangeBase,
        ULONG_PTR RangeEnd)
{
  DWORD result; // eax
  int v10; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap; // rax
  __int64 *v13; // rbx
  NTSTATUS v14; // edi
  _QWORD *v15; // rdx
  bool v16; // r8
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  bool v19; // r8
  _QWORD *v20; // rax
  __int64 **v21; // rax
  int v22; // ecx
  int v23; // r8d
  HANDLE v24; // rcx
  __int64 *ProcessInformation; // [rsp+20h] [rbp-38h] BYREF
  char v26; // [rsp+28h] [rbp-30h]

  if ( EntryCount > MaximumEntryCount || RangeBase >= RangeEnd )
  {
    __fastfail(5u);
  }
  result = LdrEnsureMrdataHeapExists();
  if ( (result & 0x80000000) != 0 )
  {
    return result;
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v10 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v10 == -1 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v10 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  Heap = (LARGE_INTEGER *)RtlAllocateHeap(ProcessHeap, 0, 0x88uLL);
  v13 = (__int64 *)Heap;
  if ( Heap )
  {
    Heap[2].QuadPart = (__int64)FunctionTable;
    Heap[10].HighPart = EntryCount;
    ZwQuerySystemTime(Heap + 3);
    v13[5] = RangeEnd;
    v13[4] = RangeBase;
    v13[6] = RangeBase;
    *((_DWORD *)v13 + 20) = 3;
    ProcessInformation = v13;
    v26 = 0;
    v14 = NtSetInformationProcess(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessDynamicFunctionTableInformation,
            &ProcessInformation,
            0x10u);
    if ( v14 < 0 )
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        v24 = LdrpMrdataHeap;
      }
      else
      {
        v24 = NtCurrentPeb()->ProcessHeap;
      }
      RtlFreeHeap(v24, 0, v13);
      goto LABEL_27;
    }
    LdrProtectMrdata(0);
    RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
    v15 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
    v16 = 0;
    if ( !RtlpDynamicFunctionTableTreeMin )
    {
      goto LABEL_19;
    }
    while ( 1 )
    {
      if ( (unsigned __int64)v13[4] >= *(v15 - 7) )
      {
        v17 = (_QWORD *)v15[1];
        if ( !v17 )
        {
          v16 = 1;
LABEL_19:
          RtlAvlInsertNodeEx(
            (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMin,
            (unsigned __int64)v15,
            v16,
            (unsigned __int64)(v13 + 11));
          v18 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
          v19 = 0;
          if ( !RtlpDynamicFunctionTableTreeMax )
          {
            goto LABEL_25;
          }
          while ( 1 )
          {
            if ( (unsigned __int64)v13[5] >= *(v18 - 10) )
            {
              v20 = (_QWORD *)v18[1];
              if ( !v20 )
              {
                v19 = 1;
LABEL_25:
                RtlAvlInsertNodeEx(
                  (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMax,
                  (unsigned __int64)v18,
                  v19,
                  (unsigned __int64)(v13 + 14));
                v21 = (__int64 **)qword_18019C2E0;
                if ( *(__int64 **)qword_18019C2E0 != &RtlpDynamicFunctionTable )
                {
                  __fastfail(3u);
                }
                *v13 = (__int64)&RtlpDynamicFunctionTable;
                v13[1] = (__int64)v21;
                *v21 = v13;
                qword_18019C2E0 = (__int64)v13;
                RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
                LdrProtectMrdata(1);
                *DynamicTable = v13;
LABEL_27:
                if ( LdrControlFlowGuardEnforced() )
                {
                  RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
                  v22 = *(_DWORD *)LdrpMrdataHeapUnprotected;
                  if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
                  {
                    *(_DWORD *)LdrpMrdataHeapUnprotected = v22 - 1;
                    if ( v22 == 1 )
                    {
                      RtlProtectHeap(LdrpMrdataHeap, 1u);
                    }
                    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                    return v14;
                  }
LABEL_46:
                  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                  __fastfail(0xEu);
                }
                return v14;
              }
            }
            else
            {
              v20 = (_QWORD *)*v18;
              if ( !*v18 )
              {
                goto LABEL_25;
              }
            }
            v18 = v20;
          }
        }
      }
      else
      {
        v17 = (_QWORD *)*v15;
        if ( !*v15 )
        {
          goto LABEL_19;
        }
      }
      v15 = v17;
    }
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v23 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      goto LABEL_46;
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v23 - 1;
    if ( v23 == 1 )
    {
      RtlProtectHeap(LdrpMrdataHeap, 1u);
    }
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  return -1073741670;
}
