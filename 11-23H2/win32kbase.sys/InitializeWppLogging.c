/*
 * XREFs of ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?InitializeWppRecorder@@YAJPEAPEAURECORDER_LOG__@@PEADK@Z
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionInitializeWppLogging
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall InitializeWppLogging(struct _DRIVER_OBJECT *a1)
{
  _DRIVER_OBJECT *v1; // rdi
  int v2; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+30h] [rbp-28h] BYREF

  v1 = (_DRIVER_OBJECT *)gpWin32kDriverObject;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Win32kWPP");
  unk_1C0286798 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C0286778 = &WPP_ThisDir_CTLGUID_Win32kbaseTraceGuid;
  unk_1C0286780 = 0LL;
  unk_1C0286790 = 0LL;
  unk_1C02867B0 = 0LL;
  unk_1C02867B8 = 0;
  WppLoadTracingSupport();
  unk_1C0286790 = 0LL;
  WppInitKm(v1, &DestinationString);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  v2 = InitializeWppRecorder(&gBaseLog, "win32kbase");
  if ( v2 < 0
    || (v2 = InitializeWppRecorder((RECORDER_LOG *)&gRimLog, "win32kbase_rim"), v2 < 0)
    || (v2 = ApiSetEditionInitializeWppLogging((__int64)v1, (__int64)&DestinationString), v2 < 0) )
  {
    UninitializeBaseWppLog();
  }
  return (unsigned int)v2;
}
