/*
 * XREFs of ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateProtectedSession
 *     DxgkGetAllocationPriority
 *     DxgkGetContextInProcessSchedulingPriority
 *     DxgkGetContextSchedulingPriority
 *     DxgkGetOverlayState
 *     DxgkQueryAllocationResidency
 *     DxgkQueryResourceInfo
 *     DxgkSignalSynchronizationObjectFromCpu
 *     DxgkUpdateGpuVirtualAddress
 *     DxgkWslQueryResourceInfoFromNtHandle
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkResetTrackedWorkloadStatistics
 * Callees:
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 */

DXGDEVICEACCESSLOCKSHARED *__fastcall DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED(
        DXGDEVICEACCESSLOCKSHARED *this,
        struct DXGDEVICE *a2)
{
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = 0;
  if ( a2 )
  {
    DXGDEVICEACCESSLOCKSHARED::Acquire(this);
  }
  return this;
}
