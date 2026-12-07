/*
 * XREFs of MonitorGetCCDMonitorID
 * Callers:
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?DmmAppendCcdConnectedSetForAdapter@@YAJQEAXPEAU_UNICODE_STRING@@@Z
 *     ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 *     ?GetMonitorIdFromTargetId@DpiPersistence@@YAJIAEBU_LUID@@PEAVVIDPN_MGR@@GPEAG@Z
 *     _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 */

__int64 __fastcall MonitorGetCCDMonitorID(DXGMONITOR **this, int a2, unsigned __int16 *a3)
{
  DXGMONITOR *v5; // rbx
  unsigned int CCDMonitorID; // edi

  v5 = (DXGMONITOR *)this;
  if ( !this || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( *((_DWORD *)this + 78) != 1 && this[40] )
  {
    v5 = this[40];
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)((char *)v5 + 24), 1u);
  CCDMonitorID = DXGMONITOR::GetCCDMonitorID(v5, 1u, a2, a3);
  if ( v5 )
  {
    ExReleaseResourceLite((PERESOURCE)((char *)v5 + 24));
    KeLeaveCriticalRegion();
  }
  return CCDMonitorID;
}
