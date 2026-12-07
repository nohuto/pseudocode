/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ??1CRetryTimerRegistration@@QEAA@XZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

void __fastcall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  CRetryTimerRegistration *Ptr; // rbx
  WNF_USER_SUBSCRIPTION *v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v7 = v2;
  Ptr = (CRetryTimerRegistration *)this[26].Ptr;
  this[26].Ptr = 0LL;
  LOBYTE(this[25].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  if ( Ptr )
  {
    v6 = *(WNF_USER_SUBSCRIPTION **)Ptr;
    if ( a2 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    }
    else
    {
      RtlUnsubscribeWnfStateChangeNotification(v6);
    }
    CRetryTimerRegistration::~CRetryTimerRegistration(Ptr);
    operator delete((__int64)Ptr);
  }
}
