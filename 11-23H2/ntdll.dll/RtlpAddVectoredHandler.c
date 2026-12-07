/*
 * XREFs of RtlpAddVectoredHandler
 * Callers:
 *     RtlAddVectoredContinueHandler
 *     RtlAddVectoredExceptionHandler
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     NtQueryInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlQueryProtectedPolicy
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

_QWORD *__fastcall RtlpAddVectoredHandler(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  int v6; // ebx
  HANDLE ProcessHeap; // rcx
  _QWORD *Heap; // rax
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  unsigned int v11; // ecx
  _UNKNOWN **v12; // rdi
  _UNKNOWN ***v13; // rax
  int v14; // edx
  _QWORD *v16; // rax
  HANDLE v17; // rcx
  int v18; // eax
  unsigned __int64 PolicyValue[5]; // [rsp+30h] [rbp-28h] BYREF
  int ProcessInformation; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  if ( LdrEnsureMrdataHeapExists() >= 0
    && (RtlQueryProtectedPolicy((PGUID)&PolicyGuid, PolicyValue) < 0 || !PolicyValue[0]) )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v6 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v6 == -1 )
        {
          goto LABEL_39;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v6 + 1;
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
    Heap = RtlAllocateHeap(ProcessHeap, 0, 0x28uLL);
    v9 = Heap;
    if ( !Heap )
    {
LABEL_19:
      if ( !LdrControlFlowGuardEnforced() )
      {
        return v9;
      }
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v14 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        *(_DWORD *)LdrpMrdataHeapUnprotected = v14 - 1;
        if ( v14 == 1 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        return v9;
      }
LABEL_39:
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      __fastfail(0xEu);
    }
    *((_DWORD *)Heap + 6) = 0;
    v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    v9[2] = v10;
    if ( !v10 )
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        v17 = LdrpMrdataHeap;
      }
      else
      {
        v17 = NtCurrentPeb()->ProcessHeap;
      }
      RtlFreeHeap(v17, 0, v9);
      v9 = 0LL;
      goto LABEL_19;
    }
    *v10 = 1LL;
    v11 = `RtlpGetCookieValue'::`2'::CookieValue;
    if ( !`RtlpGetCookieValue'::`2'::CookieValue )
    {
      v18 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
      if ( v18 < 0 )
      {
        RtlRaiseStatus(v18);
      }
      v11 = ProcessInformation;
      `RtlpGetCookieValue'::`2'::CookieValue = ProcessInformation;
    }
    v9[4] = __ROR8__(a2 ^ v11, v11 & 0x3F);
    v12 = &LdrpVectorHandlerList + 3 * v3 + 1;
    LdrProtectMrdata(0);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
    if ( *v12 == (_UNKNOWN *)v12 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&NtCurrentPeb()->80, v3 + 2);
    }
    if ( a1 )
    {
      v13 = (_UNKNOWN ***)*v12;
      if ( *((_UNKNOWN ***)*v12 + 1) == v12 )
      {
        *v9 = v13;
        v9[1] = v12;
        v13[1] = (_UNKNOWN **)v9;
        *v12 = v9;
LABEL_18:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + 3 * v3));
        LdrProtectMrdata(1);
        goto LABEL_19;
      }
    }
    else
    {
      v16 = v12[1];
      if ( (_UNKNOWN **)*v16 == v12 )
      {
        *v9 = v12;
        v9[1] = v16;
        *v16 = v9;
        v12[1] = v9;
        goto LABEL_18;
      }
    }
    __fastfail(3u);
  }
  return 0LL;
}
