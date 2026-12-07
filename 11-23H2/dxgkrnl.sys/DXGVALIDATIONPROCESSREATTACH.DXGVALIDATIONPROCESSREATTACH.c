/*
 * XREFs of ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 * Callers:
 *     DxgCreateContextAllocationCB
 *     DxgDestroyContextAllocationCB
 *     DxgEnumHandleChildrenCB
 *     DxgGetCaptureAddressCB
 *     DxgGetHandleDataCB
 *     DxgGetHandleParentCB
 *     DxgkAcquireHandleDataCB
 *     DxgkCompleteFStateTransitionCB
 *     DxgkCompletePStateTransitionCB
 *     DxgkHardwareContentProtectionTeardownCB
 *     DxgkMapContextAllocationCB
 *     DxgkMitigatedRangeUpdateCB
 *     DxgkMultiPlaneOverlayDisabledCB
 *     DxgkPowerRuntimeControlRequestCB
 *     DxgkReleaseHandleDataCB
 *     DxgkReserveGpuVirtualAddressRangeCB
 *     DxgkSetPowerComponentLatencyCB
 *     DxgkSetPowerComponentResidencyCB
 *     DxgkUnblockUEFIFrameBufferRangesCB
 *     DxgkUpdateContextAllocationCB
 *     DxgPresentDisplayOnlyProgressCB
 *     DxgSetPowerComponentActiveCB
 *     DxgSetPowerComponentActiveCBInternal
 *     DxgSetPowerComponentIdleCB
 *     DxgSetPowerComponentIdleCBInternal
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 */

DXGVALIDATIONPROCESSREATTACH *__fastcall DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH(
        DXGVALIDATIONPROCESSREATTACH *this)
{
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  _KPROCESS *ThreadProcess; // rax

  *(_BYTE *)this = 0;
  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 421) )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData )
        {
          v7 = *((_QWORD *)SessionData + 2340);
          if ( v7 == PsGetCurrentProcess(v6, v5) )
          {
            ThreadProcess = PsGetThreadProcess(KeGetCurrentThread());
            if ( ThreadProcess )
            {
              KeStackAttachProcess(ThreadProcess, (PRKAPC_STATE)((char *)this + 8));
              *(_BYTE *)this = 1;
            }
          }
        }
      }
    }
  }
  return this;
}
