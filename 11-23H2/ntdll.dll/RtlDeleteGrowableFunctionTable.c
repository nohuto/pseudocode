/*
 * XREFs of RtlDeleteGrowableFunctionTable
 * Callers:
 *     RtlDeleteFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAvlRemoveNode
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

void RtlDeleteGrowableFunctionTable(PVOID DynamicTable)
{
  int v2; // eax
  int v3; // edi
  _QWORD *v4; // rdx
  PVOID *v5; // rax
  HANDLE ProcessHeap; // rcx
  int v7; // edx
  PVOID v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  if ( *((_DWORD *)DynamicTable + 20) != 3 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  v8 = DynamicTable;
  v9 = 1;
  v2 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDynamicFunctionTableInformation, &v8, 0x10u);
  if ( v2 < 0 )
  {
    RtlRaiseStatus(v2);
  }
  LdrProtectMrdata(0);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v3 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v3 == -1 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v3 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  RtlAvlRemoveNode((unsigned __int64 *)&RtlpDynamicFunctionTableTreeMin, (unsigned __int64 *)DynamicTable + 11);
  RtlAvlRemoveNode((unsigned __int64 *)&RtlpDynamicFunctionTableTreeMax, (unsigned __int64 *)DynamicTable + 14);
  v4 = *(_QWORD **)DynamicTable;
  if ( *(PVOID *)(*(_QWORD *)DynamicTable + 8LL) != DynamicTable
    || (v5 = (PVOID *)*((_QWORD *)DynamicTable + 1), *v5 != DynamicTable) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  if ( LdrControlFlowGuardEnforced() )
  {
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  RtlFreeHeap(ProcessHeap, 0, DynamicTable);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v7 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      *(_DWORD *)LdrpMrdataHeapUnprotected = v7 - 1;
      if ( v7 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_17;
    }
LABEL_21:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
LABEL_17:
  LdrProtectMrdata(1);
}
