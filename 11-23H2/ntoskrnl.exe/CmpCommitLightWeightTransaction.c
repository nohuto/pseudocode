/*
 * XREFs of CmpCommitLightWeightTransaction
 * Callers:
 *     CmpTransMgrCommit
 *     NtCommitRegistryTransaction
 * Callees:
 *     CmpAbortLightWeightTransaction
 *     CmpCleanupLightWeightPrepare
 *     CmpCleanupLightWeightTransaction
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpLockRegistryExclusive
 *     CmpPrepareLightWeightTransaction
 *     CmpUnlockRegistry
 *     ExfUnblockPushLock
 */

__int64 __fastcall CmpCommitLightWeightTransaction(__int64 a1)
{
  char v2; // bp
  signed __int32 v3; // eax
  int v4; // ebx
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  signed __int32 v9[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v10[0] = 0LL;
  CmpInitializeDelayDerefContext(v10);
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)a1, 1, 0);
  if ( v3 )
  {
    v4 = -1072103421;
    if ( v3 == 3 )
    {
      return (unsigned int)-1072103403;
    }
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 16);
    if ( v5 )
    {
      v2 = 1;
      CmpLockRegistryExclusive();
    }
    v4 = CmpPrepareLightWeightTransaction((__int64)v5, (__int64)v10);
    if ( v4 >= 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, 2, 1) == 4 )
      {
        CmpCleanupLightWeightPrepare((__int64)v5, v6, (__int64)v10);
        _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 4);
        _InterlockedOr(v9, 0);
        if ( *(_QWORD *)(a1 + 8) )
        {
          ExfUnblockPushLock(a1 + 8, 0LL);
        }
        v4 = -1072103421;
      }
      else
      {
        CmpCommitPreparedLightWeightTransaction((__int64)v5, (__int64)v10);
        if ( v2 )
        {
          CmpCleanupLightWeightPrepare((__int64)v5, v7, (__int64)v10);
          CmpDrainDelayDerefContext(v10, 0);
          CmpUnlockRegistry();
          v2 = 0;
          if ( !*(_BYTE *)(a1 + 24) )
          {
            CmpCleanupLightWeightTransaction(v5, 4);
          }
        }
        v4 = 0;
      }
    }
    else if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 1) == 1 )
    {
      if ( !*(_BYTE *)(a1 + 24) )
      {
        CmpAbortLightWeightTransaction(a1);
      }
    }
    else
    {
      _InterlockedCompareExchange((volatile signed __int32 *)a1, 3, 4);
      _InterlockedOr(v9, 0);
      if ( *(_QWORD *)(a1 + 8) )
      {
        ExfUnblockPushLock(a1 + 8, 0LL);
      }
    }
    if ( v2 )
    {
      CmpDrainDelayDerefContext(v10, 0);
      CmpUnlockRegistry();
    }
  }
  return (unsigned int)v4;
}
