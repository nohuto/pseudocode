/*
 * XREFs of ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 * Callers:
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkTrimProcessCommitment
 * Callees:
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 */

void __fastcall DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE(DXGPROCESSMUTEXBYHANDLE *this)
{
  if ( *((_BYTE *)this + 28) )
  {
    DXGPROCESSMUTEXBYHANDLE::Release(this);
  }
}
