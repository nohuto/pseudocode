/*
 * XREFs of ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801BBEBC
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801BAE80 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801BB0AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801BCEA0 (-_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1CRetryTimerRegistration@@QEAA@XZ @ 0x1801BAE00 (--1CRetryTimerRegistration@@QEAA@XZ.c)
 */

void __fastcall CUploadQueueManager::_ClearTimer(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  CRetryTimerRegistration *Ptr; // rbx
  __int64 v6; // rdx
  NTSTATUS (__cdecl *v7)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 24;
  AcquireSRWLockExclusive(this + 24);
  v8 = v2;
  Ptr = (CRetryTimerRegistration *)this[26].Ptr;
  this[26].Ptr = 0LL;
  LOBYTE(this[25].Ptr) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  if ( Ptr )
  {
    v7 = *(NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))Ptr;
    if ( a2 )
      RtlUnsubscribeWnfNotificationWaitForCompletion(v7, v6);
    else
      RtlUnsubscribeWnfStateChangeNotification(v7);
    CRetryTimerRegistration::~CRetryTimerRegistration(Ptr);
    operator delete(Ptr);
  }
}
