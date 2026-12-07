/*
 * XREFs of TelSetLocalTelemetrySetting
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     McTemplateU0zzzzztzzzzdz_EventWriteTransfer
 *     TelEvaluateActiveSettingAuthority
 */

__int64 __fastcall TelSetLocalTelemetrySetting(unsigned int a1, const wchar_t *a2, __int64 a3)
{
  int active; // eax
  int v7; // ebx
  int v8; // edi
  const wchar_t *v9; // rdx
  __int64 v10; // rcx
  const EVENT_DESCRIPTOR *v11; // rdx
  const wchar_t *v12; // r8
  void *v13; // r9
  __int64 v14; // r8
  __int64 v16; // [rsp+20h] [rbp-59h]
  const wchar_t *v17; // [rsp+28h] [rbp-51h]
  const wchar_t *v18; // [rsp+30h] [rbp-49h]
  char v19; // [rsp+38h] [rbp-41h]
  const wchar_t *v20; // [rsp+40h] [rbp-39h]
  __int64 v21; // [rsp+48h] [rbp-31h]
  __int64 v22; // [rsp+50h] [rbp-29h]
  __int64 v23; // [rsp+58h] [rbp-21h]
  char v24; // [rsp+60h] [rbp-19h]
  int v25; // [rsp+70h] [rbp-9h] BYREF
  int v26; // [rsp+74h] [rbp-5h] BYREF
  _QWORD v27[4]; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  active = TelEvaluateActiveSettingAuthority(&v26, &v25, a3);
  if ( a1 == 2 )
  {
    a1 = 1;
  }
  v7 = active;
  v8 = CPSSPutDwordSetting(0LL, 0LL, (__int64)L"AllowTelemetry", a1, a3);
  McGenEventRegister_EventRegister();
  v27[0] = L"Disabled";
  v27[1] = L"Core";
  v27[2] = L"General (deprecated)";
  v27[3] = L"Diagnostic";
  if ( v7 < 0 )
  {
    v9 = L"N/A";
  }
  else
  {
    v9 = (const wchar_t *)v27[v26];
  }
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 2) == 0 )
    {
      goto LABEL_16;
    }
    v24 = v8;
    v20 = v9;
    v10 = v25 != 2;
    v19 = v25 != 2;
    v18 = (const wchar_t *)v27[a1];
    v17 = v9;
    v11 = (const EVENT_DESCRIPTOR *)&DiagnosticDataChangedFailureEvent;
  }
  else
  {
    if ( (Microsoft_Windows_Privacy_Auditing_DiagnosticDataEnableBits & 1) == 0 )
    {
      goto LABEL_16;
    }
    v24 = v8;
    v10 = v27[a1];
    v20 = (const wchar_t *)v10;
    v19 = v25 != 2;
    v18 = (const wchar_t *)v10;
    v17 = v9;
    v11 = (const EVENT_DESCRIPTOR *)&DiagnosticDataChangedSuccessEvent;
  }
  v12 = (const wchar_t *)&unk_180007270;
  v13 = &unk_180007270;
  if ( a3 )
  {
    v13 = (void *)a3;
  }
  if ( a2 )
  {
    v12 = a2;
  }
  McTemplateU0zzzzztzzzzdz_EventWriteTransfer(v10, v11, v12, (__int64)v13, v16, v17, v18, v19, v20, v21, v22, v23, v24);
LABEL_16:
  McGenEventUnregister_EventUnregister();
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 471LL, v14, (const char *)(unsigned int)v8);
  }
  return (unsigned int)v8;
}
