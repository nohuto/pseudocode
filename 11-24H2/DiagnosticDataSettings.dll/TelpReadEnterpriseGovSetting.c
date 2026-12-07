/*
 * XREFs of TelpReadEnterpriseGovSetting
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpEvaluateWithoutLicenseCheck
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  unsigned int v3; // ebx
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax
  __int64 v8; // r8
  ULONG ResultDataSize; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int Data; // [rsp+B0h] [rbp+30h] BYREF
  int v17; // [rsp+C0h] [rbp+40h] BYREF
  int v18; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 1;
  v14[1] = L"Reserved.PlatformSigned";
  v11 = 4;
  v13[1] = L"CodeIntegrity.Telemetry";
  v14[0] = 3145774LL;
  v3 = 0;
  v12[1] = L"OptInLevel";
  v18 = 0;
  v17 = 0;
  ProcAddress = 0LL;
  v13[0] = 3145774LL;
  v12[0] = 1441812LL;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "NtQuerySecurityPolicy");
  }
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_18000A010, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddress )
  {
    v7 = ProcAddress(v14, v13, v12, &v17, &v18, &v11);
    v3 = v7 | 0x10000000;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 1086LL, v8, (const char *)v3);
    }
    else if ( v17 == 1 && (unsigned int)v18 <= 3 )
    {
      *a2 = v18;
    }
    else
    {
      *a2 = 0;
    }
  }
  else
  {
    *a1 = 0;
  }
  return v3;
}
