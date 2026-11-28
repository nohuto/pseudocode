/*
 * XREFs of TelSetLocalTelemetrySetting @ 0x1802876A8
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D33A0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1801FB8C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x1800F1B74 (TelGetLocalAllowTelemetryRegPath.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McGenEventRegister_EventRegister @ 0x18018AB0C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18018AB38 (McGenEventUnregister_EventUnregister.c)
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer @ 0x180287270 (McTemplateU0zzzzztzzzzdz_EventWriteTransfer.c)
 */

__int64 __fastcall TelSetLocalTelemetrySetting(int a1, const wchar_t *a2, const wchar_t *a3)
{
  const WCHAR *LocalAllowTelemetryRegPath; // rax
  LSTATUS v6; // ebx
  __int64 v7; // rdx
  int active; // r14d
  int v9; // eax
  LSTATUS v10; // eax
  __int64 v11; // rcx
  const wchar_t *v12; // r8
  const EVENT_DESCRIPTOR *v13; // rdx
  int lpData; // [rsp+20h] [rbp-59h]
  const wchar_t *v16; // [rsp+30h] [rbp-49h]
  char phkResult; // [rsp+38h] [rbp-41h]
  const wchar_t *v18; // [rsp+40h] [rbp-39h]
  int v19; // [rsp+48h] [rbp-31h]
  int v20; // [rsp+50h] [rbp-29h]
  int v21; // [rsp+58h] [rbp-21h]
  char v22; // [rsp+60h] [rbp-19h]
  BYTE Data[4]; // [rsp+70h] [rbp-9h] BYREF
  int v24; // [rsp+78h] [rbp-1h] BYREF
  int v25; // [rsp+7Ch] [rbp+3h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+7h] BYREF
  _QWORD v27[4]; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  hKey = 0LL;
  *(_DWORD *)Data = a1;
  LocalAllowTelemetryRegPath = TelGetLocalAllowTelemetryRegPath();
  v6 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, LocalAllowTelemetryRegPath, 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  active = TelEvaluateActiveSettingAuthority(&v25, &v24);
  if ( v6 )
  {
    if ( v6 <= 0 )
      goto LABEL_9;
    v6 = (unsigned __int16)v6;
    goto LABEL_8;
  }
  v9 = *(_DWORD *)Data;
  if ( *(_DWORD *)Data == 2 )
    v9 = 1;
  *(_DWORD *)Data = v9;
  v10 = RegSetValueExW(hKey, L"AllowTelemetry", 0, 4u, Data, 4u);
  v6 = v10;
  if ( v10 > 0 )
  {
    v6 = (unsigned __int16)v10;
LABEL_8:
    v6 |= 0x80070000;
  }
LABEL_9:
  McGenEventRegister_EventRegister(
    &MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER,
    v7,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context,
    MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context);
  v27[0] = L"Disabled";
  v27[1] = L"Core";
  v27[2] = L"General (deprecated)";
  v27[3] = L"Diagnostic";
  if ( active < 0 )
    v12 = L"N/A";
  else
    v12 = (const wchar_t *)v27[v25];
  if ( v6 < 0 )
  {
    if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 2) == 0 )
      goto LABEL_22;
    v22 = v6;
    v18 = v12;
    phkResult = v24 != 2;
    v13 = (const EVENT_DESCRIPTOR *)&DiagnosticDataChangedFailureEvent;
    v16 = (const wchar_t *)v27[*(int *)Data];
  }
  else
  {
    if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 1) == 0 )
      goto LABEL_22;
    v13 = (const EVENT_DESCRIPTOR *)&DiagnosticDataChangedSuccessEvent;
    v22 = v6;
    v11 = v27[*(int *)Data];
    v18 = (const wchar_t *)v11;
    phkResult = v24 != 2;
    v16 = (const wchar_t *)v11;
  }
  if ( !a3 )
    a3 = (const wchar_t *)&LocaleName;
  if ( !a2 )
    a2 = (const wchar_t *)&LocaleName;
  McTemplateU0zzzzztzzzzdz_EventWriteTransfer(v11, v13, a2, a3, lpData, v12, v16, phkResult, v18, v19, v20, v21, v22);
LABEL_22:
  McGenEventUnregister_EventUnregister(MICROSOFT_WINDOWS_PRIVACY_AUDITING_DIAGNOSTICDATA_PROVIDER_Context);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
