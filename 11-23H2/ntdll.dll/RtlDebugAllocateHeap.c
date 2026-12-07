/*
 * XREFs of RtlDebugAllocateHeap
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     RtlAllocateHeap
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
 *     RtlpValidateHeapHeaders
 */

PVOID __fastcall RtlDebugAllocateHeap(_DWORD *Src, ULONG a2, SIZE_T a3)
{
  ULONG v7; // ebx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  SIZE_T v10; // rax
  PVOID Heap; // rbx
  unsigned __int64 v12; // rbx
  _WORD *ExtraStuffPointer; // rax
  _WORD *v14; // r15
  unsigned __int16 v15; // ax
  struct _PEB *v16; // rcx
  wchar_t *TagName; // rax
  _RTL_CRITICAL_SECTION *v18; // rbx
  signed __int32 LockCount; // r15d
  HANDLE LockSemaphore; // rdi
  __int64 v22; // rdx
  char v23; // [rsp+20h] [rbp-78h]
  PVOID v24; // [rsp+28h] [rbp-70h]
  _DWORD *v25; // [rsp+A0h] [rbp+8h] BYREF
  ULONG v26; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v27; // [rsp+B8h] [rbp+20h]

  v26 = a2;
  v25 = Src;
  v23 = 0;
  if ( (Src[29] & 0x1000000) != 0 )
  {
    return (PVOID)((__int64 (*)(void))qword_180181250)();
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlAllocateHeap") )
  {
    goto LABEL_46;
  }
  v7 = Src[29] | 0x10000100 | a2;
  v26 = v7;
  v8 = a3;
  if ( !a3 )
  {
    v8 = 1LL;
  }
  v9 = *((_QWORD *)Src + 33) & (*((_QWORD *)Src + 32) + v8);
  if ( v9 < 0x20 )
  {
    v9 = 32LL;
  }
  v10 = v9 + 16;
  if ( v10 < a3 || v10 > *((_QWORD *)Src + 25) )
  {
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Invalid allocation size - %Ix (exceeded %Ix)\n", a3, *((_QWORD *)Src + 25));
LABEL_46:
    v24 = 0LL;
    goto LABEL_47;
  }
  if ( (v7 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    v23 = 1;
    v7 |= 1u;
    v26 = v7;
  }
  RtlpValidateHeap((__int64)Src, 0);
  Heap = RtlAllocateHeap(Src, v7, a3);
  v24 = Heap;
  RtlpValidateHeapHeaders((PVOID *)Src, 1);
  if ( !Heap )
  {
    goto LABEL_47;
  }
  v12 = (unsigned __int64)Heap - 16;
  _m_prefetchw((const void *)v12);
  if ( *(_BYTE *)(v12 + 15) == 5 )
  {
    v12 -= 16LL * *(unsigned __int8 *)(v12 + 14);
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
    ExtraStuffPointer = (_WORD *)RtlpGetExtraStuffPointer(v12);
    v14 = ExtraStuffPointer;
    if ( (Src[28] & 0x8000000) != 0 )
    {
      *ExtraStuffPointer = RtlLogStackBackTraceEx(1);
    }
    else
    {
      *ExtraStuffPointer = 0;
    }
    v15 = v14[1];
  }
  else
  {
    v15 = *(unsigned __int8 *)(v12 + 11);
  }
  v27 = v15;
  if ( Src[31] )
  {
    *(_BYTE *)(v12 + 11) = *(_BYTE *)(v12 + 8) ^ *(_BYTE *)(v12 + 9) ^ *(_BYTE *)(v12 + 10);
    *(_DWORD *)(v12 + 8) ^= Src[34];
  }
  if ( (Src[28] & 0x20000000) != 0 )
  {
    RtlpValidateHeap((__int64)Src, 0);
  }
  v16 = NtCurrentPeb();
  if ( v24 == (PVOID)RtlpHeapStopOn )
  {
    if ( v16->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("Just allocated block at %p for %Ix bytes\n", (const void *)RtlpHeapStopOn, a3);
  }
  else
  {
    if ( (v16->NtGlobalFlag & 0x800) == 0 || !v27 || v27 != word_180185FA8 || *((_WORD *)Src + 104) != word_180185FAA )
    {
      goto LABEL_47;
    }
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    TagName = RtlpGetTagName((__int64)Src, v27);
    DbgPrint("Just allocated block at %p for 0x%Ix bytes with tag %ws\n", v24, a3, TagName);
  }
  RtlpBreakPointHeap();
LABEL_47:
  if ( v23 )
  {
    v18 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)Src + 44);
    if ( v18->RecursionCount-- == 1 )
    {
      v18->OwningThread = 0LL;
      LockCount = _InterlockedCompareExchange(&v18->LockCount, -1, -2);
      if ( LockCount != -2 )
      {
        if ( (v18->LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v18);
        }
        LockSemaphore = v18->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v18);
        }
        LODWORD(v25) = 0;
        while ( 1 )
        {
          v22 = LockCount & 2 | 1u;
          if ( LockCount == _InterlockedCompareExchange(&v18->LockCount, v22 + LockCount, LockCount) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v25, v22);
          _m_prefetchw(&v18->LockCount);
          LockCount = v18->LockCount;
        }
        if ( (LockCount & 2) != 0 )
        {
          RtlpUnWaitCriticalSectionEx((__int64)v18, LockSemaphore);
        }
      }
    }
  }
  return v24;
}
