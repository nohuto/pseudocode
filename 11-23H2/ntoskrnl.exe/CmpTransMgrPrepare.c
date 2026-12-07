/*
 * XREFs of CmpTransMgrPrepare
 * Callers:
 *     CmKtmNotification
 *     CmpRmUnDoPhase
 * Callees:
 *     __security_check_cookie
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpTransMgrSyncHive
 *     CmpUnlockRegistry
 *     ExAcquireFastMutexUnsafe
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvpMarkDirty
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmpTransMgrPrepare(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v9; // r14
  char *NextElement; // rax
  _EX_RUNDOWN_REF *v11; // rdi
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  ULONG_PTR v14; // rsi
  unsigned int v15; // edx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rbp
  _EX_RUNDOWN_REF *v20; // rbx
  _EX_RUNDOWN_REF *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdi
  _QWORD *v24; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v25[3]; // [rsp+28h] [rbp-70h] BYREF

  *a4 = 0;
  *a3 = 0;
  memset(v25, 0, sizeof(v25));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
  v9 = 1;
  *(_DWORD *)(a2 + 48) |= 1u;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a2 + 16) == a2 + 16 )
  {
    *a4 = 1;
    return 0;
  }
  CmpAttachToRegistryProcess((__int64)v25);
  CmpLockRegistry();
  v24 = 0LL;
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(a2 + 16), &v24, 0);
    if ( !NextElement )
    {
      break;
    }
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NextElement + 6) + 32LL) + 4152LL) == a1 )
    {
      ++*a3;
    }
  }
  v11 = *(_EX_RUNDOWN_REF **)(a1 + 80);
  if ( v11 )
  {
    v20 = v11 + 205;
    if ( ExAcquireRundownProtection_0(v11 + 205) )
    {
      CmpUnlockRegistry();
      v17 = CmpTransMgrSyncHive((ULONG_PTR)v11);
      v21 = v20;
LABEL_26:
      ExReleaseRundownProtection_0(v21);
      goto LABEL_22;
    }
    v17 = 0;
    goto LABEL_21;
  }
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v14 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v14 = (ULONG_PTR)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    if ( NextActiveHive[519] == a1 && (NextActiveHive[20] & 2) == 0 )
    {
      v15 = *(_DWORD *)(a2 + 112);
      if ( v15 )
      {
        v16 = 0LL;
        while ( NextActiveHive != *(__int64 **)(a2 + 8 * v16 + 120) )
        {
          v16 = (unsigned int)(v16 + 1);
          if ( (unsigned int)v16 >= v15 )
          {
            goto LABEL_10;
          }
        }
      }
      CmpUnlockRegistry();
      v17 = CmpTransMgrSyncHive(v14);
      if ( v17 < 0 )
      {
        v21 = (_EX_RUNDOWN_REF *)(v14 + 1640);
        goto LABEL_26;
      }
      CmpLockRegistry();
    }
LABEL_10:
    ;
  }
  v18 = qword_140C028D0;
  if ( (*(_DWORD *)(*(_QWORD *)(qword_140C028D0 + 64) + 144LL) & 1) != 0 )
  {
    goto LABEL_20;
  }
  HvLockHiveFlusherExclusive(qword_140C028D0);
  v22 = KeAbPreAcquire(v18 + 80, 0LL, 0LL);
  v23 = v22;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v18 + 80, v22, v18 + 80);
  }
  if ( v23 )
  {
    *(_BYTE *)(v23 + 18) = 1;
  }
  v17 = HvpMarkDirty(v18, 0, 32, 0);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v18 + 80));
  }
  KeAbPostRelease(v18 + 80);
  if ( v17 >= 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v18 + 64) + 144LL) |= 1u;
    HvUnlockHiveFlusherExclusive(v18);
    CmpUnlockRegistry();
    v9 = 0;
    if ( (int)CmpFlushHive(v18, 0) < 0 )
    {
      v17 = -1073741670;
      goto LABEL_22;
    }
LABEL_20:
    v17 = 0;
    if ( !v9 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  HvUnlockHiveFlusherExclusive(v18);
LABEL_21:
  CmpUnlockRegistry();
LABEL_22:
  CmpDetachFromRegistryProcess((__int64 *)v25);
  return (unsigned int)v17;
}
