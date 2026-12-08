/*
 * XREFs of FxLibraryCommonCommission
 * Callers:
 *     LibraryCommission
 * Callees:
 *     ?FxTraceInitialize@@YAJXZ
 *     ?GetTriageInfo@@YAXXZ
 *     FxLibraryGlobalsCommission
 *     RegisterTelemetryProvider
 */

__int64 __fastcall FxLibraryCommonCommission()
{
  void (__fastcall *v0)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  __int64 v1; // rcx
  NTSTATUS v2; // ebx
  void *v3; // r8

  if ( WdfLdrDbgPrintOn )
  {
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    DbgPrintEx(0x65u, 0, "LibraryCommission\n");
  }
  v2 = FxLibraryGlobalsCommission();
  if ( v2 >= 0 )
  {
    RegisterTelemetryProvider(v1, v0, v3);
    if ( (int)FxTraceInitialize() < 0 )
    {
      if ( WdfLdrDbgPrintOn )
      {
        DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
        DbgPrintEx(0x65u, 0, "Failed to initialize tracing for WDF\n");
      }
    }
    else
    {
      FxLibraryGlobals.InternalTracingInitialized = 1;
    }
    gOsVersion.dwOSVersionInfoSize = 276;
    RtlGetVersion(&gOsVersion);
    if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "OsVersion(%d.%d)\n", gOsVersion.dwMajorVersion, gOsVersion.dwMinorVersion);
    }
    GetTriageInfo();
    return 0LL;
  }
  else
  {
    if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "FxLibraryGlobalsCommission failed %X\n", v2);
    }
    return (unsigned int)v2;
  }
}
