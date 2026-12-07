/*
 * XREFs of ?s_DeviceManagementWorker@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  WCHAR Dst; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+22h] [rbp-226h] BYREF

  Dst = 0;
  memset_0(v4, 0, 0x206uLL);
  if ( ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", &Dst, 0x104u) )
  {
    CreateMdmEnterpriseDiagnosticReport((__int64)&Dst);
  }
}
