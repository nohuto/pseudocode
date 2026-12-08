/*
 * XREFs of ExpWnfResolveScopeInstance
 * Callers:
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfSubscribeWnfStateChange
 *     NtCreateWnfStateName
 *     NtDeleteWnfStateName
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfAllocateScopeInstance
 *     ExpWnfAllocateScopeMap
 *     ExpWnfCreateProcessContext
 *     ExpWnfFindScopeInstance
 *     ExpWnfFreeScopeInstance
 *     ExpWnfGetCurrentScopeInstance
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 *     RtlLengthSid
 */

__int64 __fastcall ExpWnfResolveScopeInstance(_EX_RUNDOWN_REF **a1, __int64 a2, __int64 a3, int a4, __int64 *Sid)
{
  int CurrentScopeInstance; // ebx
  __int64 v6; // r15
  char *CurrentServerSiloGlobals; // rax
  volatile signed __int64 *v10; // rdi
  __int64 v11; // r8
  __int64 *v12; // r13
  int v13; // eax
  ULONG v14; // edx
  volatile signed __int64 *v15; // r14
  _EX_RUNDOWN_REF *v16; // rsi
  __int64 v18; // rax
  __int64 *v19; // r12
  volatile signed __int64 v20; // rax
  _EX_RUNDOWN_REF *v21; // rdi
  _QWORD **v22; // r12
  __int64 v23; // rbx
  _EX_RUNDOWN_REF *ScopeInstance; // rax
  int v25; // ebx
  PVOID Pool2; // rax
  __int64 *v27; // rax
  __int64 *v28; // rbx
  _EX_RUNDOWN_REF *v29; // rax
  __int64 v30; // rbx
  _QWORD *v31; // rax
  _QWORD *v32; // rbx
  int v33; // [rsp+30h] [rbp-40h] BYREF
  ULONG NumberOfBytes[3]; // [rsp+34h] [rbp-3Ch] BYREF
  PVOID v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h] BYREF
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  PVOID P; // [rsp+58h] [rbp-18h]

  CurrentScopeInstance = 0;
  v6 = a4;
  v37 = 0LL;
  v35 = 0LL;
  P = 0LL;
  if ( KeGetCurrentThread()->PreviousMode && (unsigned int)(a4 - 4) > 1 )
  {
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v18 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    CurrentServerSiloGlobals = (char *)PsGetServerSiloGlobals(v18);
  }
  v10 = (volatile signed __int64 *)(CurrentServerSiloGlobals + 912);
  if ( !*((_QWORD *)CurrentServerSiloGlobals + 114) )
  {
    CurrentScopeInstance = ExpWnfAllocateScopeMap(&v35);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    if ( _InterlockedCompareExchange64(v10, (signed __int64)v35, 0LL) )
    {
      ExFreePoolWithTag(v35, ' fnW');
    }
    CurrentScopeInstance = 0;
  }
  v36 = *(_QWORD *)(a2 + 2152);
  v11 = v36;
  if ( !v36 )
  {
    CurrentScopeInstance = ExpWnfCreateProcessContext(a2, &v36);
    if ( CurrentScopeInstance < 0 )
    {
      return (unsigned int)CurrentScopeInstance;
    }
    v11 = v36;
    CurrentScopeInstance = 0;
  }
  v12 = Sid;
  if ( Sid || (v13 = 1, a3) )
  {
    v13 = 0;
  }
  v33 = v13;
  v14 = 8;
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == 4 )
    {
      v15 = (volatile signed __int64 *)(*v10 + 16);
    }
    else
    {
      if ( (_DWORD)v6 != 5 )
      {
        v15 = (volatile signed __int64 *)(v11 + 8 * ((unsigned int)(v6 - 1) + 4LL));
        goto LABEL_12;
      }
      v15 = (volatile signed __int64 *)(*v10 + 24);
    }
  }
  else
  {
    v15 = (volatile signed __int64 *)(*v10 + 8);
  }
  v33 = 1;
LABEL_12:
  v16 = (_EX_RUNDOWN_REF *)*v15;
  *(_QWORD *)&NumberOfBytes[1] = *v15;
  if ( v33 && v16 )
  {
LABEL_14:
    if ( ExAcquireRundownProtection_0(v16 + 1) )
    {
LABEL_15:
      *a1 = v16;
      goto LABEL_16;
    }
    goto LABEL_74;
  }
  if ( Sid )
  {
    if ( (_DWORD)v6 )
    {
      switch ( (_DWORD)v6 )
      {
        case 1:
          v14 = 4;
          goto LABEL_48;
        case 2:
          v14 = RtlLengthSid(Sid);
          goto LABEL_48;
        case 3:
LABEL_48:
          NumberOfBytes[0] = v14;
          v33 = 0;
          goto LABEL_28;
      }
    }
    v14 = 0;
    goto LABEL_48;
  }
  NumberOfBytes[0] = 8;
  v19 = &v37;
  CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(a2, a3, v6, &v37, NumberOfBytes, &v33);
  if ( CurrentScopeInstance == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], ' fnW');
    P = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v19 = (__int64 *)Pool2;
    CurrentScopeInstance = ExpWnfGetCurrentScopeInstance(a2, a3, v6, (__int64 *)Pool2, NumberOfBytes, &v33);
  }
  if ( CurrentScopeInstance < 0 )
  {
    goto LABEL_16;
  }
  CurrentScopeInstance = 0;
  if ( NumberOfBytes[0] )
  {
    v12 = v19;
  }
LABEL_28:
  if ( v33 && v16 )
  {
    goto LABEL_14;
  }
  v20 = *v10;
  v21 = (_EX_RUNDOWN_REF *)(*v10 + 8 * (3 * v6 + 4));
  v22 = (_QWORD **)(v20 + 8 * (3 * v6 + 5));
  v23 = KeAbPreAcquire((__int64)v21, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v21, 0, (__int64 *)v23, (__int64)v21);
  }
  if ( v23 )
  {
    *(_BYTE *)(v23 + 18) = 1;
  }
  ScopeInstance = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance(v22, v12, NumberOfBytes[0]);
  v16 = ScopeInstance;
  if ( ScopeInstance )
  {
    v25 = ExAcquireRundownProtection_0(ScopeInstance + 1);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
    CurrentScopeInstance = ExpWnfAllocateScopeInstance(&NumberOfBytes[1], v6, v12, NumberOfBytes[0]);
    if ( CurrentScopeInstance < 0 )
    {
      goto LABEL_16;
    }
    v27 = (__int64 *)KeAbPreAcquire((__int64)v21, 0LL);
    v28 = v27;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&v21->Count, v27, (__int64)v21);
    }
    if ( v28 )
    {
      *((_BYTE *)v28 + 18) = 1;
    }
    v29 = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance(v22, v12, NumberOfBytes[0]);
    v16 = v29;
    if ( !v29 )
    {
      v30 = *(_QWORD *)&NumberOfBytes[1];
      ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)&NumberOfBytes[1] + 8LL));
      v31 = *v22;
      v32 = (_QWORD *)(v30 + 32);
      if ( (_QWORD **)(*v22)[1] != v22 )
      {
        __fastfail(3u);
      }
      *v32 = v31;
      v32[1] = v22;
      v31[1] = v32;
      *v22 = v32;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v21);
      }
      KeAbPostRelease((ULONG_PTR)v21);
      CurrentScopeInstance = 0;
      if ( v33 )
      {
        _InterlockedCompareExchange64(v15, *(signed __int64 *)&NumberOfBytes[1], 0LL);
      }
      v16 = *(_EX_RUNDOWN_REF **)&NumberOfBytes[1];
      goto LABEL_15;
    }
    v25 = ExAcquireRundownProtection_0(v29 + 1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v21, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
    ExpWnfFreeScopeInstance(*(_EX_RUNDOWN_REF **)&NumberOfBytes[1], 0);
  }
  if ( v25 )
  {
    CurrentScopeInstance = 0;
    goto LABEL_15;
  }
LABEL_74:
  CurrentScopeInstance = -1073741772;
LABEL_16:
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  return (unsigned int)CurrentScopeInstance;
}
