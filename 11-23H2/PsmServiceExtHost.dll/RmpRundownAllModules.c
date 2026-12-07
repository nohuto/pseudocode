/*
 * XREFs of ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpEnforcerContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpGameModeRundown@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpPartitionTableRundown@@YAXPEAU_RM_PARTITION_TABLE@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpSystemNotificationContextRundown@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?Rundown@ResourceManager@ExecutionModel@@QEAAXXZ
 */

void __fastcall RmpRundownAllModules(struct _RM_SERVICE_GLOBALS *a1)
{
  _RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdx
  ExecutionModel::ResourceManager *v4; // rcx

  v1 = (_RTL_SRWLOCK *)((char *)a1 + 2168);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1 + 271);
  *((_DWORD *)a1 + 544) = GetCurrentThreadId();
  RmpAcquireGlobalLock();
  *((_DWORD *)a1 + 882) |= 1u;
  RmpReleaseGlobalLock();
  *((_DWORD *)a1 + 544) = 0;
  RtlReleaseSRWLockExclusive(v1);
  HampManagerRundown((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2248), v3);
  v4 = (ExecutionModel::ResourceManager *)*((_QWORD *)a1 + 442);
  if ( v4 )
  {
    ExecutionModel::ResourceManager::Rundown(v4);
  }
  if ( *((_QWORD *)a1 + 258) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)a1 + 258) = 0LL;
  }
  RmpEnforcerContextRundown(a1);
  RmpGameModeRundown((struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2096));
  RmpPartitionTableRundown((PRTL_SRWLOCK)a1 + 39);
  RmpSystemNotificationContextRundown(a1);
  if ( *((_QWORD *)a1 + 70) )
  {
    RmpAcquireGlobalLock();
    TpSetTimer(*((PTP_TIMER *)a1 + 70), 0LL, 0, 0);
    RmpReleaseGlobalLock();
    TpWaitForTimer(*((PTP_TIMER *)a1 + 70), 1u);
  }
}
