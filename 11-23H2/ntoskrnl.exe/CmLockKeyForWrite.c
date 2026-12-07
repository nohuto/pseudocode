/*
 * XREFs of CmLockKeyForWrite
 * Callers:
 *     NtLockRegistryKey
 * Callees:
 *     CmpCreateSiloKeyLockEntry
 *     CmpFreeSiloKeyLockEntry
 *     CmpGlobalLockKeyForWrite
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpLockSiloKeyLockTrackerExclusive
 *     CmpLockSiloKeyLockTrackerShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPerformSiloKeyLockTrackerEnabledCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PsGetCurrentSilo
 *     PsGetPermanentSiloContext
 */

__int64 __fastcall CmLockKeyForWrite(__int64 a1)
{
  ULONG_PTR *SiloKeyLockEntry; // r14
  _EJOB *CurrentSilo; // rax
  volatile signed __int64 *v4; // rdi
  ULONG_PTR v5; // rsi
  int v6; // ebx
  volatile signed __int64 *i; // rax
  signed __int64 v8; // rax
  signed __int64 v9; // rdx
  volatile signed __int64 v10; // rtt
  PVOID v11; // rbx
  unsigned __int64 *v12; // rcx
  ULONG_PTR **v13; // rcx
  signed __int64 v14; // rax
  signed __int64 v15; // rdx
  volatile signed __int64 v16; // rtt
  PVOID v17; // rbx
  ULONG_PTR j; // rbx
  signed __int64 v20; // rax
  signed __int64 v21; // rdx
  volatile signed __int64 v22; // rtt
  PVOID v23; // rdi
  PVOID ReturnedSiloContext; // [rsp+58h] [rbp+38h] BYREF
  __int64 *v25; // [rsp+60h] [rbp+40h] BYREF

  SiloKeyLockEntry = 0LL;
  v25 = 0LL;
  CurrentSilo = PsGetCurrentSilo();
  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(CurrentSilo, CmpSiloContextSlot, &ReturnedSiloContext);
  v4 = (volatile signed __int64 *)ReturnedSiloContext;
  if ( !ReturnedSiloContext )
  {
    return (unsigned int)-1073741637;
  }
  CmpLockRegistry();
  v5 = *(_QWORD *)(a1 + 8);
  CmpLockKcbExclusive(v5);
  v6 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_43;
  }
  if ( *(_QWORD *)(v5 + 32) == CmpMasterHive )
  {
    v6 = -1073741811;
  }
  else
  {
    CmpLockSiloKeyLockTrackerShared(v4);
    v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)v4);
    if ( v6 < 0 )
    {
LABEL_32:
      _m_prefetchw((const void *)v4);
      v20 = *v4;
      v21 = *v4 - 16;
      if ( (*v4 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v21 = 0LL;
      }
      if ( (v20 & 2) != 0
        || (v22 = *v4, v22 != _InterlockedCompareExchange64((volatile signed __int64 *)ReturnedSiloContext, v21, v20)) )
      {
        v23 = ReturnedSiloContext;
        ExfReleasePushLock(ReturnedSiloContext);
      }
      else
      {
        v23 = ReturnedSiloContext;
      }
      KeAbPostRelease((ULONG_PTR)v23);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      goto LABEL_43;
    }
    for ( i = (volatile signed __int64 *)*((_QWORD *)v4 + 2); i != v4 + 2; i = (volatile signed __int64 *)*i )
    {
      if ( *((_QWORD *)i + 2) == v5 )
      {
        v6 = 0;
        goto LABEL_32;
      }
    }
    _m_prefetchw((const void *)v4);
    v8 = *v4;
    v9 = *v4 - 16;
    if ( (*v4 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v9 = 0LL;
    }
    if ( (v8 & 2) != 0
      || (v10 = *v4, v10 != _InterlockedCompareExchange64((volatile signed __int64 *)ReturnedSiloContext, v9, v8)) )
    {
      v11 = ReturnedSiloContext;
      ExfReleasePushLock(ReturnedSiloContext);
    }
    else
    {
      v11 = ReturnedSiloContext;
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    SiloKeyLockEntry = CmpCreateSiloKeyLockEntry((volatile signed __int64 *)v5);
    if ( SiloKeyLockEntry )
    {
      v6 = CmpGlobalLockKeyForWrite(v5, &v25);
      if ( v6 < 0 )
      {
        goto LABEL_43;
      }
      v4 = (volatile signed __int64 *)ReturnedSiloContext;
      v12 = (unsigned __int64 *)ReturnedSiloContext;
      SiloKeyLockEntry[3] = (ULONG_PTR)v25;
      CmpLockSiloKeyLockTrackerExclusive(v12);
      v6 = CmpPerformSiloKeyLockTrackerEnabledCheck((__int64)v4);
      if ( v6 >= 0 )
      {
        v13 = (ULONG_PTR **)*((_QWORD *)v4 + 3);
        if ( *v13 != (ULONG_PTR *)(v4 + 2) )
        {
          __fastfail(3u);
        }
        *SiloKeyLockEntry = (ULONG_PTR)(v4 + 2);
        SiloKeyLockEntry[1] = (ULONG_PTR)v13;
        *v13 = SiloKeyLockEntry;
        *((_QWORD *)v4 + 3) = SiloKeyLockEntry;
        _m_prefetchw((const void *)v4);
        v14 = *v4;
        v15 = *v4 - 16;
        if ( (*v4 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v15 = 0LL;
        }
        if ( (v14 & 2) != 0
          || (v16 = *v4, v16 != _InterlockedCompareExchange64((volatile signed __int64 *)ReturnedSiloContext, v15, v14)) )
        {
          v17 = ReturnedSiloContext;
          ExfReleasePushLock(ReturnedSiloContext);
        }
        else
        {
          v17 = ReturnedSiloContext;
        }
        KeAbPostRelease((ULONG_PTR)v17);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        CmpUnlockKcb(v5);
        for ( j = *(_QWORD *)(v5 + 72); *(_QWORD *)(j + 32) != CmpMasterHive; j = *(_QWORD *)(j + 72) )
        {
          CmpLockKcbExclusive(j);
          *(_WORD *)(j + 8) |= 0x100u;
          CmpUnlockKcb(j);
        }
        v6 = 0;
        goto LABEL_27;
      }
      goto LABEL_32;
    }
    v6 = -1073741670;
  }
LABEL_43:
  CmpUnlockKcb(v5);
  if ( SiloKeyLockEntry )
  {
    CmpFreeSiloKeyLockEntry(SiloKeyLockEntry);
  }
LABEL_27:
  CmpUnlockRegistry();
  return (unsigned int)v6;
}
