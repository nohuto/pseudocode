/*
 * XREFs of CmShutdownSystem1
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmFcShutdownSystem
 *     CmpAttachToRegistryProcess
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDetachFromRegistryProcess
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpRecordShutdownStopTime
 *     CmpShutdownWorkers
 *     CmpTraceShutdownFlushStart
 *     CmpTraceShutdownFlushStop
 *     CmpTraceShutdownStart
 *     CmpUnlockRegistry
 *     CmpWaitForHiveLoadUnloadRundownRelease
 *     CmShutdownCmRM
 *     HvLockHiveFlusherExclusive
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherExclusive
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

unsigned __int64 __fastcall CmShutdownSystem1(__int64 a1)
{
  _EX_RUNDOWN_REF *i; // rcx
  void *v2; // rdi
  char v3; // dl
  void *v4; // rsi
  __int64 *NextActiveHive; // rbx
  __int64 *j; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  _EX_RUNDOWN_REF *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ecx
  _EX_RUNDOWN_REF *k; // rcx
  __int64 *v17; // rax
  _EX_RUNDOWN_REF *v18; // rbx
  _EX_RUNDOWN_REF *m; // rcx
  __int64 *v20; // rbx
  _EX_RUNDOWN_REF *n; // rcx
  __int64 *v22; // rax
  ULONG_PTR v23; // rbx
  _OWORD v25[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v25, 0, sizeof(v25));
  CmpTraceShutdownStart(a1);
  CmpWaitForHiveLoadUnloadRundownRelease();
  CmpAttachToRegistryProcess((__int64)v25);
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)NextActiveHive )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    LOCK_HIVE_LOAD();
    CmpLockRegistryExclusive();
    v2 = (void *)CmCloseRmHandle(NextActiveHive[519], 1);
    v4 = (void *)CmCloseTmHandle(NextActiveHive[519], v3);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( v2 )
    {
      ZwClose(v2);
      ZwClose(v4);
    }
  }
  LOCK_HIVE_LOAD();
  CmpLockRegistryExclusive();
  for ( j = CmpGetNextActiveHive(0LL); ; j = CmpGetNextActiveHive(v11) )
  {
    v11 = (_EX_RUNDOWN_REF *)j;
    if ( !j )
    {
      break;
    }
    v7 = j[519];
    if ( v7 )
    {
      v8 = j[8];
      v9 = *(_DWORD *)(v8 + 144);
      if ( *(_QWORD *)(v7 + 16) == v7 + 16 )
      {
        v10 = v9 & 0xFFFFFFFE;
      }
      else
      {
        v10 = v9 | 1;
      }
      *(_DWORD *)(v8 + 144) = v10;
      HvMarkBaseBlockDirty((__int64)v11);
    }
  }
  v12 = qword_140C028D0;
  if ( CmRmSystem )
  {
    v13 = *(_QWORD *)(qword_140C028D0 + 64);
    v14 = *(_DWORD *)(v13 + 144);
    if ( *((PVOID *)CmRmSystem + 2) == (char *)CmRmSystem + 16 )
    {
      v15 = v14 & 0xFFFFFFFE;
    }
    else
    {
      v15 = v14 | 1;
    }
    *(_DWORD *)(v13 + 144) = v15;
    HvMarkBaseBlockDirty(v12);
  }
  for ( k = 0LL; ; k = v18 )
  {
    v17 = CmpGetNextActiveHive(k);
    v18 = (_EX_RUNDOWN_REF *)v17;
    if ( !v17 )
    {
      break;
    }
    CmShutdownCmRM(v17[519], 0);
  }
  if ( !(_BYTE)CmFirstTime )
  {
    CmpShutdownWorkers();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  CmFcShutdownSystem(1);
  CmpRecordShutdownStopTime();
  for ( m = 0LL; ; m = (_EX_RUNDOWN_REF *)v20 )
  {
    v20 = CmpGetNextActiveHive(m);
    if ( !v20 )
    {
      break;
    }
    CmpLockRegistry();
    HvLockHiveFlusherExclusive((__int64)v20);
    *((_DWORD *)v20 + 41) |= 2u;
    HvUnlockHiveFlusherExclusive((__int64)v20);
    CmpUnlockRegistry();
  }
  CmpTraceShutdownFlushStart();
  for ( n = 0LL; ; n = (_EX_RUNDOWN_REF *)v23 )
  {
    v22 = CmpGetNextActiveHive(n);
    v23 = (ULONG_PTR)v22;
    if ( !v22 )
    {
      break;
    }
    CmpBecomeActiveFlusherAndReconciler((__int64)v22);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v23);
    *(_DWORD *)(v23 + 164) |= 4u;
    HvUnlockHiveFlusherExclusive(v23);
    CmpUnlockRegistry();
    CmpFinishBeingActiveFlusherAndReconciler(v23);
    if ( !BYTE1(NlsMbOemCodePageTag) && (*(_DWORD *)(v23 + 160) & 2) == 0 )
    {
      *(_BYTE *)(v23 + 4784) = (int)CmpFlushHive(v23, 0x4Cu) >= 0;
    }
  }
  CmpTraceShutdownFlushStop();
  return CmpDetachFromRegistryProcess((__int64 *)v25);
}
