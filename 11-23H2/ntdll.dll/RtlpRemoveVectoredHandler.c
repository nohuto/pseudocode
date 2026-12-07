/*
 * XREFs of RtlpRemoveVectoredHandler
 * Callers:
 *     RtlRemoveVectoredContinueHandler
 *     RtlRemoveVectoredExceptionHandler
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpRemoveVectoredHandler(void **a1, unsigned int a2)
{
  __int64 v4; // rsi
  void **v5; // rdi
  void **i; // rbx
  int v7; // edi
  signed __int64 v8; // rcx
  bool v9; // cc
  signed __int64 v10; // rcx
  void **v11; // rcx
  void **v12; // rax
  void **v13; // rdi
  HANDLE v14; // rcx
  int v15; // edx
  int v17; // ecx

  v4 = 3LL * a2;
  v5 = (void **)(&LdrpVectorHandlerList + 3 * a2 + 1);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * a2));
  for ( i = (void **)*v5; ; i = (void **)*i )
  {
    if ( i == v5 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v4));
      return 0LL;
    }
    if ( i == a1 )
    {
      break;
    }
  }
  if ( !LdrControlFlowGuardEnforced() )
  {
    goto LABEL_9;
  }
  RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
  v7 = *(_DWORD *)LdrpMrdataHeapUnprotected;
  if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
  {
    RtlProtectHeap(LdrpMrdataHeap, 0);
    goto LABEL_8;
  }
  if ( v7 == -1 )
  {
    goto LABEL_35;
  }
LABEL_8:
  *(_DWORD *)LdrpMrdataHeapUnprotected = v7 + 1;
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
LABEL_9:
  *((_DWORD *)i + 6) = 1;
  v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( !v9 )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v17 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_35;
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v17 - 1;
      if ( v17 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    v13 = 0LL;
    goto LABEL_16;
  }
  if ( v10 )
  {
    __fastfail(0xEu);
  }
  LdrProtectMrdata(0);
  v11 = (void **)*i;
  v12 = (void **)i[1];
  if ( *((void ***)*i + 1) != i || *v12 != i )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  v11[1] = v12;
  if ( v12 == v11 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&NtCurrentPeb()->80, a2 + 2);
  }
  v13 = i;
LABEL_16:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v4));
  if ( v13 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13[2]);
    v14 = LdrControlFlowGuardEnforced() ? LdrpMrdataHeap : NtCurrentPeb()->ProcessHeap;
    RtlFreeHeap(v14, 0, i);
    LdrProtectMrdata(1);
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v15 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        *(_DWORD *)LdrpMrdataHeapUnprotected = v15 - 1;
        if ( v15 == 1 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return 1LL;
      }
LABEL_35:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
  }
  return 1LL;
}
