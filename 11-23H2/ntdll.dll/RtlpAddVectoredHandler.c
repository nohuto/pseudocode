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

_RTL_SRWLOCK *__fastcall RtlpAddVectoredHandler(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  int v6; // ebx
  HANDLE ProcessHeap; // rcx
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v9; // rbx
  _QWORD *v10; // rax
  unsigned int v11; // ecx
  PRTL_SRWLOCK *v12; // rdi
  PRTL_SRWLOCK v13; // rax
  int v14; // edx
  PRTL_SRWLOCK **v16; // rax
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
    Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(ProcessHeap, 0, 0x28uLL);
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
    *(_DWORD *)&Heap[3].0 = 0;
    v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8uLL);
    v9[2].Value = (unsigned __int64)v10;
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
    v9[4].Value = __ROR8__(a2 ^ v11, v11 & 0x3F);
    v12 = &LdrpVectorHandlerList[3 * v3 + 1];
    LdrProtectMrdata(0);
    RtlAcquireSRWLockExclusive(LdrpVectorHandlerList[3 * v3]);
    if ( *v12 == (PRTL_SRWLOCK)v12 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&NtCurrentPeb()->80, v3 + 2);
    }
    if ( a1 )
    {
      v13 = *v12;
      if ( (PRTL_SRWLOCK *)(*v12)[1].Value == v12 )
      {
        v9->Value = (unsigned __int64)v13;
        v9[1].Value = (unsigned __int64)v12;
        v13[1].Value = (unsigned __int64)v9;
        *v12 = v9;
LABEL_18:
        RtlReleaseSRWLockExclusive(LdrpVectorHandlerList[3 * v3]);
        LdrProtectMrdata(1);
        goto LABEL_19;
      }
    }
    else
    {
      v16 = (PRTL_SRWLOCK **)v12[1];
      if ( *v16 == v12 )
      {
        v9->Value = (unsigned __int64)v12;
        v9[1].Value = (unsigned __int64)v16;
        *v16 = (PRTL_SRWLOCK *)v9;
        v12[1] = v9;
        goto LABEL_18;
      }
    }
    __fastfail(3u);
  }
  return 0LL;
}
