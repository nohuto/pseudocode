/*
 * XREFs of CmpBecomeActiveFlusherAndReconciler
 * Callers:
 *     CmpLoadHiveThread
 *     CmpRefreshHive
 *     CmpSaveKeyByFileCopy
 *     CmReplaceKey
 *     CmShutdownSystem1
 * Callees:
 *     CmpAcquireWriteQueue
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmpBecomeActiveFlusherAndReconciler(__int64 a1)
{
  _QWORD *v2; // rdi
  ULONG_PTR v4; // rdx

  v2 = (_QWORD *)(a1 + 4208);
  while ( 1 )
  {
    CmpLockRegistryFreezeAware(0);
    HvLockHiveFlusherExclusive(a1);
    if ( CmpIsWriteQueueActive(v2) )
    {
      v4 = (ULONG_PTR)v2;
      goto LABEL_7;
    }
    if ( !CmpIsWriteQueueActive((_QWORD *)(a1 + 4192)) )
    {
      break;
    }
    v4 = a1 + 4192;
LABEL_7:
    CmpWaitOnHiveWriteQueue(a1, v4);
  }
  CmpAcquireWriteQueue(v2);
  CmpAcquireWriteQueue((_QWORD *)(a1 + 4192));
  HvUnlockHiveFlusherExclusive(a1);
  return CmpUnlockRegistry();
}
