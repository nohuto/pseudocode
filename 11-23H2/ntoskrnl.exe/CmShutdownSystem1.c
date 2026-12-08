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

unsigned __int64 CmShutdownSystem1()
{
  _EX_RUNDOWN_REF *i; // rcx
  void *v1; // rdi
  char v2; // dl
  void *v3; // rsi
  __int64 *NextActiveHive; // rbx
  __int64 *j; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // eax
  _EX_RUNDOWN_REF *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  unsigned int v14; // ecx
  _EX_RUNDOWN_REF *k; // rcx
  __int64 *v16; // rax
  _EX_RUNDOWN_REF *v17; // rbx
  _EX_RUNDOWN_REF *m; // rcx
  __int64 *v19; // rbx
  _EX_RUNDOWN_REF *n; // rcx
  __int64 *v21; // rax
  ULONG_PTR v22; // rbx
  _OWORD v24[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v24, 0, sizeof(v24));
  CmpTraceShutdownStart();
  CmpWaitForHiveLoadUnloadRundownRelease();
  CmpAttachToRegistryProcess((__int64)v24);
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)NextActiveHive )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    LOCK_HIVE_LOAD();
    CmpLockRegistryExclusive();
    v1 = (void *)CmCloseRmHandle(NextActiveHive[519], 1);
    v3 = (void *)CmCloseTmHandle(NextActiveHive[519], v2);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( v1 )
    {
      ZwClose(v1);
      ZwClose(v3);
    }
  }
  LOCK_HIVE_LOAD();
  CmpLockRegistryExclusive();
  for ( j = CmpGetNextActiveHive(0LL); ; j = CmpGetNextActiveHive(v10) )
  {
    v10 = (_EX_RUNDOWN_REF *)j;
    if ( !j )
    {
      break;
    }
    v6 = j[519];
    if ( v6 )
    {
      v7 = j[8];
      v8 = *(_DWORD *)(v7 + 144);
      if ( *(_QWORD *)(v6 + 16) == v6 + 16 )
      {
        v9 = v8 & 0xFFFFFFFE;
      }
      else
      {
        v9 = v8 | 1;
      }
      *(_DWORD *)(v7 + 144) = v9;
      HvMarkBaseBlockDirty((__int64)v10);
    }
  }
  v11 = qword_140C028D0;
  if ( CmRmSystem )
  {
    v12 = *(_QWORD *)(qword_140C028D0 + 64);
    v13 = *(_DWORD *)(v12 + 144);
    if ( *((PVOID *)CmRmSystem + 2) == (char *)CmRmSystem + 16 )
    {
      v14 = v13 & 0xFFFFFFFE;
    }
    else
    {
      v14 = v13 | 1;
    }
    *(_DWORD *)(v12 + 144) = v14;
    HvMarkBaseBlockDirty(v11);
  }
  for ( k = 0LL; ; k = v17 )
  {
    v16 = CmpGetNextActiveHive(k);
    v17 = (_EX_RUNDOWN_REF *)v16;
    if ( !v16 )
    {
      break;
    }
    CmShutdownCmRM(v16[519], 0);
  }
  if ( !(_BYTE)CmFirstTime )
  {
    CmpShutdownWorkers();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  CmFcShutdownSystem(1);
  CmpRecordShutdownStopTime();
  for ( m = 0LL; ; m = (_EX_RUNDOWN_REF *)v19 )
  {
    v19 = CmpGetNextActiveHive(m);
    if ( !v19 )
    {
      break;
    }
    CmpLockRegistry();
    HvLockHiveFlusherExclusive((__int64)v19);
    *((_DWORD *)v19 + 41) |= 2u;
    HvUnlockHiveFlusherExclusive((__int64)v19);
    CmpUnlockRegistry();
  }
  CmpTraceShutdownFlushStart();
  for ( n = 0LL; ; n = (_EX_RUNDOWN_REF *)v22 )
  {
    v21 = CmpGetNextActiveHive(n);
    v22 = (ULONG_PTR)v21;
    if ( !v21 )
    {
      break;
    }
    CmpBecomeActiveFlusherAndReconciler((__int64)v21);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v22);
    *(_DWORD *)(v22 + 164) |= 4u;
    HvUnlockHiveFlusherExclusive(v22);
    CmpUnlockRegistry();
    CmpFinishBeingActiveFlusherAndReconciler(v22);
    if ( !BYTE1(NlsMbOemCodePageTag) && (*(_DWORD *)(v22 + 160) & 2) == 0 )
    {
      *(_BYTE *)(v22 + 4784) = (int)CmpFlushHive(v22, 0x4Cu) >= 0;
    }
  }
  CmpTraceShutdownFlushStop();
  return CmpDetachFromRegistryProcess((__int64 *)v24);
}
