/*
 * XREFs of FxLibraryIsV35DriverAllowed
 * Callers:
 *     FxLibraryCommonRegisterClient
 * Callees:
 *     ?IsClientInfoValid@@YAEPEAU_CLIENT_INFO@@@Z
 *     ?ReportDdiFunctionCountMismatch@@YAXPEBU_UNICODE_STRING@@KKE@Z
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 *     FxIsTestSigningOn
 *     GetNameFromPath
 */

unsigned __int8 __fastcall FxLibraryIsV35DriverAllowed(
        _WDF_BIND_INFO *Info,
        _CLIENT_INFO *ClientInfo,
        __int64 a3,
        unsigned __int64 a4)
{
  int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int8 v8; // r9
  _UNICODE_STRING serviceName; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(
                        (__int64)Info,
                        (__int64)ClientInfo,
                        a3,
                        a4)
    || !FxIsTestSigningOn() )
  {
    serviceName = 0LL;
    if ( IsClientInfoValid(ClientInfo) )
    {
      GetNameFromPath(ClientInfo->RegistryPath, &serviceName);
    }
    else
    {
      RtlInitUnicodeString(&serviceName, L"Unknown");
    }
    v6 = 0;
    while ( !RtlEqualUnicodeString(&s_AllowOnRetailSystem[v6], &serviceName, 1u) )
    {
      if ( (unsigned int)++v6 >= 3 )
      {
        if ( WdfLdrDbgPrintOn )
        {
          DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
          DbgPrintEx(0x65u, 0, "LibraryRegisterClient: WDF v35 Driver is not allowed at this time.\n");
        }
        ReportDdiFunctionCountMismatch(&serviceName, Info->FuncCount, v7, v8);
        return 0;
      }
    }
  }
  return 1;
}
