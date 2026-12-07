/*
 * XREFs of ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callees:
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     MonitorGetLinkInfoFromMonitor
 *     MonitorIsPhysicalMonitor
 */

void __fastcall DMMVIDEOPRESENTTARGET::SetConnectedMonitor(
        struct _DXGK_MONITORLINKINFO *this,
        struct HDXGMONITOR__ *a2)
{
  DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer((DMMVIDEOPRESENTTARGET *)this);
  *(_BYTE *)(*(_QWORD *)&this[44].DitheringSupport.0 + 168LL) = 14;
  HIBYTE(this[34].Capabilities.Value) = MonitorIsPhysicalMonitor((__int64)a2);
  *(_QWORD *)&this[9].Capabilities.0 = a2;
  if ( !a2 || (int)MonitorGetLinkInfoFromMonitor((__int64)a2, this + 46) < 0 )
  {
    *(_QWORD *)&this[46].UsageHints.0 = 0LL;
    this[46].DitheringSupport.Value = 0;
  }
}
