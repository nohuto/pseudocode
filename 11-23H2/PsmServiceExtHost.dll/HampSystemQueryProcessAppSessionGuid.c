/*
 * XREFs of ?HampSystemQueryProcessAppSessionGuid@@YAXPEAXPEAU_GUID@@@Z
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?RunWatchdog@ExternalResourceSet@ExecutionModel@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

void __fastcall HampSystemQueryProcessAppSessionGuid(void *a1, struct _GUID *a2)
{
  _BYTE ProcessInformation[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-74h]
  __int64 v5; // [rsp+40h] [rbp-68h]
  unsigned __int16 v6; // [rsp+68h] [rbp-40h]
  unsigned __int16 v7; // [rsp+6Ch] [rbp-3Ch]

  NtQueryInformationProcess(a1, ProcessTelemetryIdInformation, ProcessInformation, 0x60u, 0LL);
  a2->Data1 = v4;
  a2->Data2 = v6;
  a2->Data3 = v7;
  *(_QWORD *)a2->Data4 = v5;
}
