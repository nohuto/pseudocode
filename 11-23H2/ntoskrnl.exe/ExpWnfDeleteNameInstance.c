/*
 * XREFs of ExpWnfDeleteNameInstance
 * Callers:
 *     ExpWnfDeleteNameInstanceCallback
 *     ExpWnfDeleteProcessContext
 *     NtDeleteWnfStateName
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpWnfDeleteStateData
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObDereferenceSecurityDescriptor
 *     RtlAvlRemoveNode
 */

__int64 __fastcall ExpWnfDeleteNameInstance(__int64 a1, __int64 a2, char a3)
{
  volatile signed __int32 *v3; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  volatile signed __int64 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rsi
  _EX_RUNDOWN_REF *v14; // rsi
  __int64 v15; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  unsigned __int64 Count; // r14
  volatile signed __int32 *v23; // r14
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // r13
  _EX_RUNDOWN_REF v28; // rcx
  _EX_RUNDOWN_REF **v29; // rax

  v3 = (volatile signed __int32 *)(a1 + 48);
  v7 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64(v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, v3);
  }
  if ( v8 )
  {
    *(_BYTE *)(v8 + 18) = 1;
  }
  if ( *(_QWORD *)(a2 + 48) )
  {
    v9 = (volatile signed __int64 *)(a2 + 112);
    v10 = KeAbPreAcquire(a2 + 112, 0LL, 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 112), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a2 + 112, v10, a2 + 112);
    }
    if ( v11 )
    {
      *(_BYTE *)(v11 + 18) = 1;
    }
    if ( a3 )
    {
      RtlAvlRemoveNode((unsigned __int64 *)(a1 + 56), (unsigned __int64 *)(a2 + 16));
    }
    *(_QWORD *)(a2 + 48) = 0LL;
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
    }
    KeAbPostRelease(a2 + 112);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    v12 = KeAbPreAcquire(a2 + 112, 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a2 + 112, v12, a2 + 112);
    }
    if ( v13 )
    {
      *(_BYTE *)(v13 + 18) = 1;
    }
    while ( 1 )
    {
      v14 = *(_EX_RUNDOWN_REF **)(a2 + 120);
      if ( v14 == (_EX_RUNDOWN_REF *)(a2 + 120) )
      {
        break;
      }
      ExAcquireRundownProtection_0(v14 - 7);
      Count = v14[-3].Count;
      if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
      }
      KeAbPostRelease(a2 + 112);
      v23 = (volatile signed __int32 *)(*(_QWORD *)(Count + 2152) + 80LL);
      v24 = KeAbPreAcquire(v23, 0LL, 0LL);
      v25 = v24;
      if ( _interlockedbittestandset64(v23, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v23, v24, v23);
      }
      if ( v25 )
      {
        *(_BYTE *)(v25 + 18) = 1;
      }
      v26 = KeAbPreAcquire(a2 + 112, 0LL, 0LL);
      v27 = v26;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(a2 + 112, v26, a2 + 112);
      }
      if ( v27 )
      {
        *(_BYTE *)(v27 + 18) = 1;
      }
      if ( v14[-2].Count )
      {
        v28.Count = v14->Count;
        if ( *(_EX_RUNDOWN_REF **)(v14->Count + 8) != v14 )
        {
          goto LABEL_54;
        }
        v29 = (_EX_RUNDOWN_REF **)v14[1].Count;
        if ( *v29 != v14 )
        {
          goto LABEL_54;
        }
        *v29 = (_EX_RUNDOWN_REF *)v28.Count;
        *(_QWORD *)(v28.Count + 8) = v29;
        v14[-2].Count = 0LL;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v23);
      }
      KeAbPostRelease((ULONG_PTR)v23);
      ExReleaseRundownProtection_0(v14 - 7);
    }
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 112));
    }
    KeAbPostRelease(a2 + 112);
    v15 = *(_QWORD *)(a2 + 152);
    if ( v15 )
    {
      v16 = (volatile signed __int32 *)(*(_QWORD *)(v15 + 2152) + 56LL);
      v17 = KeAbPreAcquire(v16, 0LL, 0LL);
      v18 = v17;
      if ( _interlockedbittestandset64(v16, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v16, v17, v16);
      }
      if ( v18 )
      {
        *(_BYTE *)(v18 + 18) = 1;
      }
      v19 = *(_QWORD *)(a2 + 136);
      if ( *(_QWORD *)(v19 + 8) != a2 + 136 || (v20 = *(_QWORD **)(a2 + 144), *v20 != a2 + 136) )
      {
LABEL_54:
        __fastfail(3u);
      }
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      *(_QWORD *)(a2 + 152) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v16);
      }
      KeAbPostRelease((ULONG_PTR)v16);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 8));
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 8));
    ExpWnfDeleteStateData(a2);
    ObDereferenceSecurityDescriptor(*(_QWORD *)(a2 + 72), 1u);
    ExFreePoolWithTag((PVOID)a2, ' fnW');
    return 1LL;
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    return 0LL;
  }
}
