/*
 * XREFs of RtlDebugReAllocateHeap
 * Callers:
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlLogStackBackTraceEx
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpGetExtraStuffPointer
 *     RtlpGetTagName
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpUnWaitCriticalSectionEx
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 *     RtlReAllocateHeap
 */

char *__fastcall RtlDebugReAllocateHeap(_DWORD *Src, ULONG a2, char *a3, SIZE_T a4)
{
  ULONG v9; // esi
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  struct _PEB *v13; // rax
  unsigned __int16 v14; // cx
  _BYTE *v15; // rsi
  wchar_t *TagName; // rax
  char *Heap; // rax
  unsigned __int64 v18; // rsi
  _WORD *ExtraStuffPointer; // rax
  _WORD *v20; // r14
  unsigned __int16 v21; // ax
  struct _PEB *v22; // rcx
  wchar_t *v23; // rax
  _RTL_CRITICAL_SECTION *v24; // rdi
  signed __int32 LockCount; // r14d
  HANDLE LockSemaphore; // rsi
  __int64 v28; // rdx
  char v29; // [rsp+30h] [rbp-88h]
  unsigned __int16 v30; // [rsp+34h] [rbp-84h]
  char *v31; // [rsp+38h] [rbp-80h]
  _BYTE *v32; // [rsp+40h] [rbp-78h]
  _DWORD *v33; // [rsp+C0h] [rbp+8h] BYREF
  ULONG Flags; // [rsp+C8h] [rbp+10h]

  Flags = a2;
  v33 = Src;
  v29 = 0;
  v31 = 0LL;
  if ( (Src[29] & 0x1000000) != 0 )
  {
    return (char *)((__int64 (*)(void))qword_180181258)();
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlReAllocateHeap") )
  {
    goto LABEL_67;
  }
  v9 = Src[29] | 0x10000100 | a2;
  Flags = v9;
  v10 = a4;
  if ( !a4 )
  {
    v10 = 1LL;
  }
  v11 = (*((_QWORD *)Src + 33) & (*((_QWORD *)Src + 32) + v10)) + 16;
  if ( v11 < a4 || v11 > *((_QWORD *)Src + 25) )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Invalid allocation size - %Ix (exceeded %Ix)\n", a4, *((_QWORD *)Src + 25));
LABEL_67:
    v31 = 0LL;
    goto LABEL_68;
  }
  v30 = 0;
  if ( (v9 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    v29 = 1;
    Flags = v9 | 1;
  }
  RtlpValidateHeap((__int64)Src, 0);
  v12 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v12 -= 16LL * *(unsigned __int8 *)(v12 + 14);
  }
  v32 = (_BYTE *)v12;
  if ( RtlpValidateHeapEntry((unsigned __int64)Src, v12, "RtlReAllocateHeap") )
  {
    v13 = NtCurrentPeb();
    if ( a3 == (char *)qword_180185FB0 )
    {
      if ( v13->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("About to reallocate block at %p to %Ix bytes\n", (const void *)qword_180185FB0, a4);
    }
    else
    {
      if ( (v13->NtGlobalFlag & 0x800) == 0 || !dword_180185FB8 )
      {
        goto LABEL_35;
      }
      if ( Src[31] )
      {
        *(_DWORD *)(v12 + 8) ^= Src[34];
        if ( *(_BYTE *)(v12 + 11) != (*(_BYTE *)(v12 + 8) ^ (unsigned __int8)(*(_BYTE *)(v12 + 9) ^ *(_BYTE *)(v12 + 10))) )
        {
          RtlpAnalyzeHeapFailure((__int64)Src, v12);
        }
      }
      if ( (*(_BYTE *)(v12 + 10) & 2) != 0 )
      {
        v14 = *(_WORD *)(RtlpGetExtraStuffPointer(v12) + 2);
        v15 = (_BYTE *)(v12 + 11);
      }
      else
      {
        v15 = (_BYTE *)(v12 + 11);
        v14 = (unsigned __int8)v32[11];
      }
      v30 = v14;
      if ( Src[31] )
      {
        *v15 = v32[8] ^ v32[9] ^ v32[10];
        *((_DWORD *)v32 + 2) ^= Src[34];
      }
      if ( !v14 || __PAIR32__(*((_WORD *)Src + 104), v14) != dword_180185FB8 )
      {
        goto LABEL_35;
      }
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      TagName = RtlpGetTagName((__int64)Src, v30);
      DbgPrint("About to rellocate block at %p to 0x%Ix bytes with tag %ws\n", a3, a4, TagName);
    }
    RtlpBreakPointHeap();
LABEL_35:
    Heap = (char *)RtlReAllocateHeap(Src, Flags, a3, a4);
    v31 = Heap;
    if ( Heap )
    {
      v18 = (unsigned __int64)(Heap - 16);
      _m_prefetchw(Heap - 16);
      if ( *(Heap - 1) == 5 )
      {
        v18 -= 16LL * *(unsigned __int8 *)(v18 + 14);
      }
      if ( Src[31] )
      {
        *(_DWORD *)(v18 + 8) ^= Src[34];
        if ( *(_BYTE *)(v18 + 11) != (*(_BYTE *)(v18 + 8) ^ (unsigned __int8)(*(_BYTE *)(v18 + 9) ^ *(_BYTE *)(v18 + 10))) )
        {
          RtlpAnalyzeHeapFailure((__int64)Src, v18);
        }
      }
      if ( (*(_BYTE *)(v18 + 10) & 2) != 0 )
      {
        ExtraStuffPointer = (_WORD *)RtlpGetExtraStuffPointer(v18);
        v20 = ExtraStuffPointer;
        if ( (Src[28] & 0x8000000) != 0 )
        {
          *ExtraStuffPointer = RtlLogStackBackTraceEx(1);
        }
        else
        {
          *ExtraStuffPointer = 0;
        }
        v21 = v20[1];
      }
      else
      {
        v21 = *(unsigned __int8 *)(v18 + 11);
      }
      v30 = v21;
      if ( Src[31] )
      {
        *(_BYTE *)(v18 + 11) = *(_BYTE *)(v18 + 8) ^ *(_BYTE *)(v18 + 9) ^ *(_BYTE *)(v18 + 10);
        *(_DWORD *)(v18 + 8) ^= Src[34];
      }
    }
    RtlpValidateHeapHeaders((PVOID *)Src, 1);
    RtlpValidateHeap((__int64)Src, 0);
  }
  if ( v31 )
  {
    v22 = NtCurrentPeb();
    if ( v31 == (char *)qword_180185FB0 )
    {
      if ( v22->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      DbgPrint("Just reallocated block at %p to %Ix bytes\n", (const void *)qword_180185FB0, a4);
    }
    else
    {
      if ( (v22->NtGlobalFlag & 0x800) == 0 || __PAIR32__(*((_WORD *)Src + 104), v30) != dword_180185FB8 )
      {
        goto LABEL_68;
      }
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ");
      }
      v23 = RtlpGetTagName((__int64)Src, v30);
      DbgPrint("Just reallocated block at %p to 0x%Ix bytes with tag %ws\n", v31, a4, v23);
    }
    RtlpBreakPointHeap();
  }
LABEL_68:
  if ( v29 )
  {
    v24 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)Src + 44);
    if ( v24->RecursionCount-- == 1 )
    {
      v24->OwningThread = 0LL;
      LockCount = _InterlockedCompareExchange(&v24->LockCount, -1, -2);
      if ( LockCount != -2 )
      {
        if ( (v24->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v24);
        }
        LockSemaphore = v24->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v24);
        }
        LODWORD(v33) = 0;
        while ( 1 )
        {
          v28 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&v24->LockCount, v28 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v33, v28);
          _m_prefetchw(&v24->LockCount);
          LockCount = v24->LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v24, LockSemaphore);
        }
      }
    }
  }
  return v31;
}
