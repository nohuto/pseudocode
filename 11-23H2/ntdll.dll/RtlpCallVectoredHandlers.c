/*
 * XREFs of RtlpCallVectoredHandlers
 * Callers:
 *     RtlDispatchException
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     NtQueryInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpLogExceptionHandler
 *     RtlProtectHeap
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall RtlpCallVectoredHandlers(__int64 a1, _OWORD *a2, unsigned int a3)
{
  struct _PEB *v3; // r13
  char v4; // si
  __int64 v5; // r15
  unsigned int CrossProcessFlags; // eax
  void **v7; // rbx
  PVOID *v9; // rdi
  _RTL_SRWLOCK *v10; // rcx
  volatile signed __int64 *v11; // r14
  volatile signed __int64 **v12; // r12
  volatile signed __int64 *v13; // rsi
  unsigned int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rbp
  __int64 (__fastcall *v17)(_QWORD *); // rbx
  int v18; // r13d
  signed __int64 v19; // rcx
  bool v20; // cc
  signed __int64 v21; // rcx
  int v22; // eax
  int v23; // ebx
  volatile signed __int64 **v24; // rcx
  volatile signed __int64 **v25; // rax
  int v26; // ecx
  int v27; // ebx
  PVOID *v28; // rbx
  HANDLE ProcessHeap; // rcx
  int v30; // edx
  unsigned int v31; // [rsp+30h] [rbp-68h]
  struct _PEB *v32; // [rsp+38h] [rbp-60h]
  _QWORD v33[11]; // [rsp+40h] [rbp-58h] BYREF
  int ProcessInformation; // [rsp+B8h] [rbp+20h] BYREF

  v3 = NtCurrentPeb();
  v4 = 0;
  v32 = v3;
  v31 = a3 + 2;
  v5 = 3LL * a3;
  CrossProcessFlags = v3->CrossProcessFlags;
  v7 = (void **)(&LdrpVectorHandlerList + 3 * a3 + 1);
  if ( _bittest((const int *)&CrossProcessFlags, a3 + 2) )
  {
    v33[0] = a1;
    v9 = 0LL;
    v10 = (_RTL_SRWLOCK *)*(&LdrpVectorHandlerList + 3 * a3);
    v33[1] = a2;
    RtlAcquireSRWLockExclusive(v10);
    v11 = (volatile signed __int64 *)*v7;
    if ( *v7 != v7 )
    {
      while ( 1 )
      {
        v12 = (volatile signed __int64 **)(v11 + 2);
        v13 = v11;
        if ( _InterlockedIncrement64(*((volatile signed __int64 **)v11 + 2)) <= 1 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v5));
        v14 = `RtlpGetCookieValue'::`2'::CookieValue;
        v15 = *((_QWORD *)v11 + 4);
        if ( !`RtlpGetCookieValue'::`2'::CookieValue )
        {
          v22 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
          if ( v22 < 0 )
          {
            RtlRaiseStatus(v22);
          }
          v14 = ProcessInformation;
          `RtlpGetCookieValue'::`2'::CookieValue = ProcessInformation;
        }
        v16 = 0LL;
        v17 = (__int64 (__fastcall *)(_QWORD *))(v14 ^ __ROR8__(v15, 64 - (v14 & 0x3F)));
        if ( (v3->NtGlobalFlag & 0x800000) != 0 )
        {
          v16 = RtlpLogExceptionHandler(a1, a2, 0LL, (__int64)v17);
        }
        v18 = v17(v33);
        if ( v16 )
        {
          *(_DWORD *)(v16 + 1396) = v18 != -1;
        }
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v5));
        v11 = (volatile signed __int64 *)*v11;
        v19 = _InterlockedExchangeAdd64(*v12, 0xFFFFFFFFFFFFFFFFuLL);
        v20 = v19 <= 1;
        v21 = v19 - 1;
        if ( v20 )
        {
          if ( v21 )
          {
            __fastfail(0xEu);
          }
          if ( !*((_DWORD *)v13 + 6) )
          {
            __fastfail(0x3Cu);
          }
          if ( LdrControlFlowGuardEnforced() )
          {
            RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
            v23 = *(_DWORD *)LdrpMrdataHeapUnprotected;
            if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
            {
              if ( v23 == -1 )
              {
                goto LABEL_55;
              }
            }
            else
            {
              RtlProtectHeap(LdrpMrdataHeap, 0);
            }
            *(_DWORD *)LdrpMrdataHeapUnprotected = v23 + 1;
            RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
          }
          LdrProtectMrdata(0);
          v24 = (volatile signed __int64 **)*v13;
          if ( *(volatile signed __int64 **)(*v13 + 8) != v13
            || (v25 = (volatile signed __int64 **)*((_QWORD *)v13 + 1), *v25 != v13) )
          {
            __fastfail(3u);
          }
          *v25 = (volatile signed __int64 *)v24;
          v24[1] = (volatile signed __int64 *)v25;
          if ( v25 == v24 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)&v32->80, v31);
          }
          LdrProtectMrdata(1);
          *v13 = (volatile signed __int64)v9;
          v9 = (PVOID *)v13;
          if ( LdrControlFlowGuardEnforced() )
          {
            RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
            v26 = *(_DWORD *)LdrpMrdataHeapUnprotected;
            if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
            {
              goto LABEL_55;
            }
            *(_DWORD *)LdrpMrdataHeapUnprotected = v26 - 1;
            if ( v26 == 1 )
            {
              RtlProtectHeap(LdrpMrdataHeap, 1u);
            }
            RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
          }
        }
        if ( v18 == -1 )
        {
          break;
        }
        if ( v11 == (volatile signed __int64 *)(&LdrpVectorHandlerList + v5 + 1) )
        {
          v4 = 0;
          goto LABEL_14;
        }
        v3 = v32;
      }
      v4 = 1;
    }
LABEL_14:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)*(&LdrpVectorHandlerList + v5));
    if ( v9 )
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v27 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          if ( v27 == -1 )
          {
            goto LABEL_55;
          }
        }
        else
        {
          RtlProtectHeap(LdrpMrdataHeap, 0);
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v27 + 1;
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      do
      {
        v28 = v9;
        v9 = (PVOID *)*v9;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28[2]);
        if ( LdrControlFlowGuardEnforced() )
        {
          ProcessHeap = LdrpMrdataHeap;
        }
        else
        {
          ProcessHeap = NtCurrentPeb()->ProcessHeap;
        }
        RtlFreeHeap(ProcessHeap, 0, v28);
      }
      while ( v9 );
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v30 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          *(_DWORD *)LdrpMrdataHeapUnprotected = v30 - 1;
          if ( v30 == 1 )
          {
            RtlProtectHeap(LdrpMrdataHeap, 1u);
          }
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
          return v4;
        }
LABEL_55:
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        __fastfail(0xEu);
      }
    }
  }
  return v4;
}
