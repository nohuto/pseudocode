/*
 * XREFs of EditionInitializeWppLogging
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlStringCopyWorkerA
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __fastcall EditionInitializeWppLogging(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  size_t v4; // rdx
  size_t *v5; // r8
  STRSAFE_PCNZCH v6; // r9
  NTSTATUS result; // eax
  size_t v8; // [rsp+20h] [rbp-60h]
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+30h] [rbp-50h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+40h] [rbp-40h] BYREF

  unk_1C0363D58 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C0363D38 = &WPP_ThisDir_CTLGUID_Win32kFullTraceGuid;
  unk_1C0363D40 = 0LL;
  unk_1C0363D50 = 0LL;
  unk_1C0363D70 = 0LL;
  unk_1C0363D78 = 0;
  WppLoadTracingSupport();
  unk_1C0363D50 = 0LL;
  WppInitKm(DrvObj, RegPath);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.TotalBufferSize = 1024;
  memset(CreateParams.LogIdentifier, 0, 24);
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  RtlStringCopyWorkerA(CreateParams.LogIdentifier, v4, v5, v6, v8);
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 512;
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)&gFullLog);
  if ( result < 0 )
  {
    gFullLog = 0LL;
  }
  return result;
}
