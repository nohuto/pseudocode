/*
 * XREFs of DxgkReportAdapterPowerRapidHpdTrigerEvent
 * Callers:
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 */

void __fastcall DxgkReportAdapterPowerRapidHpdTrigerEvent(__int64 *a1)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)Global + 305192, 3u, *a1);
}
