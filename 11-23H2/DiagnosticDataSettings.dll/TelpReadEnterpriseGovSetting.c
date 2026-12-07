/*
 * XREFs of TelpReadEnterpriseGovSetting
 * Callers:
 *     TelGetMaximumAllowedTelemetryLevel
 *     TelpEvaluateWithoutLicenseCheck
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  unsigned int v3; // ebx
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax
  __int64 v8; // r8
  int v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-28h] BYREF
  const wchar_t *v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h] BYREF
  const wchar_t *v17; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int Data; // [rsp+B0h] [rbp+30h] BYREF
  int v20; // [rsp+C0h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 1;
  v17 = L"Reserved.PlatformSigned";
  v10 = 4;
  v15 = L"CodeIntegrity.Telemetry";
  v16 = 3145774;
  v3 = 0;
  v13 = L"OptInLevel";
  v20 = 0;
  v14 = 3145774;
  ProcAddress = 0LL;
  v12 = 1441812;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "NtQuerySecurityPolicy");
  }
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&ValueName, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddress )
  {
    v7 = ProcAddress(&v16, &v14, &v12, &v11, &v20, &v10);
    v3 = v7 | 0x10000000;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 1123LL, v8, (const char *)v3);
    }
    else if ( v11 == 1 && (unsigned int)v20 <= 3 )
    {
      *a2 = v20;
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
