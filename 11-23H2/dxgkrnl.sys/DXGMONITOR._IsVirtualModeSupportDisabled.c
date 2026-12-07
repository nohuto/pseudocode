/*
 * XREFs of ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?_ValidateMonitorOrientation@DXGMONITOR@@AEAAEK@Z
 *     _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 *     MonitorDisableMonitorVirtualModeSupport
 *     MonitorIsMonitorVirtualModeDisabled
 * Callees:
 *     <none>
 */

char __fastcall DXGMONITOR::_IsVirtualModeSupportDisabled(DXGMONITOR *this)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) || *((char *)this + 176) < 0 )
  {
    return 1;
  }
  return v1;
}
