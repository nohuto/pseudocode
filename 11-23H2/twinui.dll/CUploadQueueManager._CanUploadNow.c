/*
 * XREFs of ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 * Callers:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

char __fastcall CUploadQueueManager::_CanUploadNow(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  int v3; // ecx
  int *v4; // rax
  char v5; // bl
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 20;
  AcquireSRWLockExclusive(this + 20);
  v3 = 0;
  v7 = v1;
  v4 = (int *)&this[21].Ptr + 1;
  if ( LOBYTE(this[21].Ptr) && (unsigned int)*v4 <= 0x19 )
  {
    v5 = 0;
    v3 = *v4 + 1;
  }
  else
  {
    v5 = 1;
  }
  *v4 = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return v5;
}
