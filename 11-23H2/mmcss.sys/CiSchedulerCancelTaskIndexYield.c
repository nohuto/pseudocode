/*
 * XREFs of CiSchedulerCancelTaskIndexYield
 * Callers:
 *     CiDispatchFastIoDeviceControl
 * Callees:
 *     CiLogTaskIndexCancelYield
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerRemoveDeadline
 *     CiSchedulerUpdateTaskIndexPriorities
 */

void __fastcall CiSchedulerCancelTaskIndexYield(__int64 a1)
{
  char v1; // di
  int v3; // eax

  v1 = 0;
  if ( byte_1C00073F0 )
  {
    CiLogTaskIndexCancelYield(a1);
  }
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1C0007148 = KeGetCurrentThread();
  *(_DWORD *)(a1 + 184) &= ~8u;
  if ( *(_QWORD *)(a1 + 80) )
  {
    CiSchedulerRemoveDeadline((PRTL_BALANCED_NODE)(a1 + 56));
    v1 = 1;
  }
  if ( *(_BYTE *)(a1 + 132) && *(_QWORD *)(a1 + 120) )
  {
    CiSchedulerRemoveDeadline((PRTL_BALANCED_NODE)(a1 + 96));
  }
  else if ( !v1 )
  {
    goto LABEL_10;
  }
  CiSchedulerUpdateTaskIndexPriorities(a1);
LABEL_10:
  v3 = *(_DWORD *)(a1 + 184);
  if ( (v3 & 0x20) != 0 )
  {
    v3 &= ~0x20u;
    --CiTotalTasksDeadlineExpired;
    *(_DWORD *)(a1 + 184) = v3;
  }
  if ( (v3 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 184) = v3 & 0xFFFFFFEF;
  }
  CiSchedulerRefreshTaskIndexQosProperties(a1);
  unk_1C0007148 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
