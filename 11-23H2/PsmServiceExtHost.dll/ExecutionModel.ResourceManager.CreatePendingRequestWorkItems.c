/*
 * XREFs of ?CreatePendingRequestWorkItems@ResourceManager@ExecutionModel@@QEAAJXZ
 * Callers:
 *     ?Initialize@ResourceManager@ExecutionModel@@QEAAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@@Z
 * Callees:
 *     <none>
 */

int __fastcall ExecutionModel::ResourceManager::CreatePendingRequestWorkItems(ExecutionModel::ResourceManager *this)
{
  PTP_CLEANUP_GROUP *v1; // rdi
  NTSTATUS v3; // eax
  void *v4; // r8
  TP_CALLBACK_ENVIRON_V3 CallbackEnviron; // [rsp+20h] [rbp-58h] BYREF

  CallbackEnviron.Version = 3;
  v1 = (PTP_CLEANUP_GROUP *)((char *)this + 136);
  CallbackEnviron.Pool = 0LL;
  memset(&CallbackEnviron.RaceDll, 0, 28);
  CallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
  CallbackEnviron.Size = 72;
  v3 = TpAllocCleanupGroup((PTP_CLEANUP_GROUP *)this + 17);
  if ( v3 >= 0 )
  {
    v4 = (void *)*((_QWORD *)this + 4);
    CallbackEnviron.CleanupGroup = *v1;
    CallbackEnviron.CleanupGroupCancelCallback = 0LL;
    v3 = TpAllocWork(
           (PTP_WORK *)this + 18,
           (PTP_WORK_CALLBACK)ExecutionModel::ResourceManager::CheckPendingRequestsThreadpoolCallback,
           v4,
           &CallbackEnviron);
    if ( v3 >= 0 )
    {
      v3 = TpAllocWork(
             (PTP_WORK *)this + 19,
             (PTP_WORK_CALLBACK)ExecutionModel::ResourceManager::CheckPendingRequestsThreadpoolCallback,
             *((PVOID *)this + 3),
             &CallbackEnviron);
      if ( v3 >= 0 )
      {
        v3 = 0;
      }
    }
  }
  return v3 | 0x10000000;
}
