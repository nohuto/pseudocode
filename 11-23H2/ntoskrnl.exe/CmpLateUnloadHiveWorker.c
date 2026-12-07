/*
 * XREFs of CmpLateUnloadHiveWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAttachToRegistryProcess
 *     CmpCompleteUnloadKey
 *     CmpDecrementAppHiveUnloadCount
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpLockRegistryFreezeAware
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTryToRundownHive
 *     CmpUnlockRegistry
 *     ExfUnblockPushLock
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpLateUnloadHiveWorker(_QWORD *P)
{
  char v2; // bl
  BOOLEAN UnloadRundown; // si
  int v4; // eax
  __int64 v5; // rdx
  ULONG_PTR v6; // rbx
  __int64 v7; // rdx
  bool v8; // zf
  signed __int32 v10[8]; // [rsp+0h] [rbp-70h] BYREF
  int v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v13[3]; // [rsp+38h] [rbp-38h] BYREF

  v12 = 0LL;
  memset(v13, 0, sizeof(v13));
  CmpInitializeThreadInfo((__int64)&v12);
  v2 = 0;
  v11 = 0;
  *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1059, 1u) & 0x7F) + 1060) = 22;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    LOCK_HIVE_LOAD();
    CmpLockRegistryFreezeAware(1);
    v4 = *((_DWORD *)P + 40);
    v11 = 6;
    if ( (v4 & 0x40) != 0 )
    {
      *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1059, 1u) & 0x7F) + 1060) = 23;
    }
    else if ( *((_BYTE *)P + 2944) )
    {
      v5 = P[367];
      if ( (P[514] & 0x20) != 0 )
      {
        v2 = 1;
        ++CmpActiveAppHiveUnloadCount;
      }
      if ( CmpTryToRundownHive((_EX_RUNDOWN_REF *)P, v5) )
      {
        v6 = P[367];
        *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1059, 1u) & 0x7F) + 1060) = 30;
        CmpAttachToRegistryProcess((__int64)v13);
        CmpCompleteUnloadKey(v6, v7, &v11);
        CmpDetachFromRegistryProcess((__int64 *)v13);
        CmpLockRegistry();
        CmpDereferenceKeyControlBlock(v6);
        CmpUnlockRegistry();
      }
      else if ( v2 )
      {
        CmpDecrementAppHiveUnloadCount();
      }
    }
    else
    {
      *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1059, 1u) & 0x7F) + 1060) = 25;
    }
  }
  else
  {
    *((_DWORD *)P + (_InterlockedExchangeAdd((volatile signed __int32 *)P + 1059, 1u) & 0x7F) + 1060) = 24;
  }
  v8 = (v11 & 2) == 0;
  *((_DWORD *)P + 1200) = 0;
  if ( !v8 )
  {
    CmpUnlockRegistry();
  }
  _InterlockedOr(v10, 0);
  if ( P[601] )
  {
    ExfUnblockPushLock((__int64)(P + 601), 0LL);
  }
  if ( (v11 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 1058, 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive(P);
  }
  return CmCleanupThreadInfo((__int64 *)&v12);
}
