/*
 * XREFs of ?IsVSyncAvailable@DXGADAPTER@@QEAAEI@Z
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?IsVSyncAvailable@DXGDEVICE@@QEAAEI@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 *     DxgkCheckMonitorPowerState
 *     DxgkDispMgrSourceOperation
 *     DxgkGetScanLine
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXGADAPTER::IsVSyncAvailable(DXGADAPTER *this, unsigned int a2)
{
  char v4; // bl
  ADAPTER_DISPLAY *v5; // rcx

  v4 = 1;
  if ( !*((_QWORD *)this + 365) )
  {
    WdLogSingleEntry1(1LL, 10280LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10280LL, 0LL, 0LL, 0LL, 0LL);
  }
  v5 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 365);
  if ( !v5 || !ADAPTER_DISPLAY::IsVidPnSourceActive(v5, a2) )
  {
    return 0;
  }
  return v4;
}
