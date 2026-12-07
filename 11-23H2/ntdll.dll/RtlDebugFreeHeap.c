/*
 * XREFs of RtlDebugFreeHeap
 * Callers:
 *     RtlpFreeHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlNtStatusToDosError
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpGetExtraStuffPointer
 *     RtlpGetTagName
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

__int64 __fastcall RtlDebugFreeHeap(_DWORD *Src, ULONG a2, char *a3)
{
  ULONG v7; // esi
  unsigned __int64 v8; // rsi
  struct _PEB *v9; // rax
  _BYTE *v10; // r14
  unsigned __int16 v11; // cx
  _BYTE *v12; // rsi
  wchar_t *TagName; // rax
  _RTL_CRITICAL_SECTION *v14; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v17; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v19; // rdx
  int v20; // eax
  signed __int32 v21[8]; // [rsp+38h] [rbp-88h] BYREF
  char v22; // [rsp+58h] [rbp-68h]
  LOGICAL v23; // [rsp+5Ch] [rbp-64h]
  unsigned __int64 v24; // [rsp+68h] [rbp-58h]
  unsigned int NtGlobalFlag; // [rsp+70h] [rbp-50h]
  __int64 ExtraStuffPointer; // [rsp+78h] [rbp-48h]
  _DWORD *v27; // [rsp+C8h] [rbp+8h] BYREF
  ULONG Flags; // [rsp+D0h] [rbp+10h]
  unsigned __int16 v29; // [rsp+E0h] [rbp+20h]

  Flags = a2;
  v27 = Src;
  v23 = 0;
  v22 = 0;
  if ( (Src[29] & 0x1000000) != 0 )
  {
    return (unsigned __int8)((__int64 (*)(void))qword_180181260)();
  }
  if ( !RtlpCheckHeapSignature(Src, "RtlFreeHeap") )
  {
    v23 = 0;
    goto LABEL_33;
  }
  v7 = Src[29] | 0x10000000 | a2;
  Flags = v7;
  if ( (v7 & 1) == 0 )
  {
    RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)Src + 44));
    v22 = 1;
    Flags = v7 | 1;
  }
  RtlpValidateHeap((__int64)Src, 0);
  v8 = (unsigned __int64)(a3 - 16);
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v8 -= 16LL * *(unsigned __int8 *)(v8 + 14);
  }
  v24 = v8;
  if ( !RtlpValidateHeapEntry((unsigned __int64)Src, v8, "RtlFreeHeap") )
  {
    goto LABEL_33;
  }
  v9 = NtCurrentPeb();
  if ( a3 == (char *)qword_180185FC0 )
  {
    if ( v9->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    DbgPrint("About to free block at %p\n", (const void *)qword_180185FC0);
  }
  else
  {
    NtGlobalFlag = v9->NtGlobalFlag;
    if ( (NtGlobalFlag & 0x800) == 0 || !dword_180185FC8 )
    {
      goto LABEL_32;
    }
    v10 = (_BYTE *)v24;
    if ( Src[31] )
    {
      *(_DWORD *)(v24 + 8) ^= Src[34];
      if ( v10[11] != (v10[8] ^ (unsigned __int8)(v10[9] ^ v10[10])) )
      {
        RtlpAnalyzeHeapFailure((__int64)Src, (unsigned __int64)v10);
      }
    }
    if ( (v10[10] & 2) != 0 )
    {
      ExtraStuffPointer = RtlpGetExtraStuffPointer((__int64)v10);
      v11 = *(_WORD *)(ExtraStuffPointer + 2);
      v12 = (_BYTE *)(v8 + 11);
    }
    else
    {
      v12 = v10 + 11;
      v11 = (unsigned __int8)v10[11];
    }
    v29 = v11;
    if ( Src[31] )
    {
      *v12 = v10[8] ^ v10[9] ^ v10[10];
      *((_DWORD *)v10 + 2) ^= Src[34];
    }
    if ( !v11 || __PAIR32__(*((_WORD *)Src + 104), v11) != dword_180185FC8 )
    {
      goto LABEL_32;
    }
    if ( NtCurrentPeb()->Ldr )
    {
      DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
    }
    else
    {
      DbgPrint("HEAP: ");
    }
    TagName = RtlpGetTagName((__int64)Src, v29);
    DbgPrint("About to free block at %p with tag %ws\n", a3, TagName);
  }
  RtlpBreakPointHeap();
LABEL_32:
  v23 = RtlFreeHeap(Src, Flags, a3);
  RtlpValidateHeapHeaders((PVOID *)Src, 1);
  RtlpValidateHeap((__int64)Src, 0);
LABEL_33:
  if ( v22 )
  {
    v14 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)Src + 44);
    if ( v14->RecursionCount-- == 1 )
    {
      v14->OwningThread = 0LL;
      p_LockCount = &v14->LockCount;
      v17 = _InterlockedCompareExchange(&v14->LockCount, -1, -2);
      if ( v17 != -2 )
      {
        if ( (*(_BYTE *)p_LockCount & 1) != 0 )
        {
          RtlpNotOwnerCriticalSection(v14);
        }
        LockSemaphore = v14->LockSemaphore;
        if ( !LockSemaphore )
        {
          LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v14);
        }
        LODWORD(v27) = 0;
        while ( 1 )
        {
          v19 = v17 & 2 | 1u;
          if ( v17 == _InterlockedCompareExchange(p_LockCount, v19 + v17, v17) )
          {
            break;
          }
          RtlBackoff((unsigned int *)&v27, v19);
          _m_prefetchw((const void *)p_LockCount);
          v17 = *p_LockCount;
        }
        if ( (v17 & 2) != 0 )
        {
          if ( LockSemaphore == (HANDLE)-1LL )
          {
            _InterlockedOr(v21, 0);
            RtlpWakeByAddress((unsigned __int64)&v14->LockCount, 0);
            v20 = 0;
          }
          else
          {
            v20 = ZwSetEvent(LockSemaphore, 0LL);
          }
          if ( v20 < 0 )
          {
            RtlRaiseStatus(v20);
          }
        }
      }
    }
  }
  return v23;
}
