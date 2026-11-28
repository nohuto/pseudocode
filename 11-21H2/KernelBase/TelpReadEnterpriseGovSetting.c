/*
 * XREFs of TelpReadEnterpriseGovSetting @ 0x18013959C
 * Callers:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180139068 (TelpEvaluateWithoutLicenseCheck.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetModuleHandleW @ 0x18008B840 (GetModuleHandleW.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TelpReadEnterpriseGovSetting(_DWORD *a1, int *a2)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *ProcAddressForCaller)(int *, int *, int *, int *, int *, int *); // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax
  int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h] BYREF
  const wchar_t *v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+68h] [rbp-18h] BYREF
  const wchar_t *v16; // [rsp+70h] [rbp-10h]
  PVOID *retaddr; // [rsp+A8h] [rbp+28h]
  int Data; // [rsp+B0h] [rbp+30h] BYREF
  int v19; // [rsp+C0h] [rbp+40h] BYREF
  ULONG ResultDataSize; // [rsp+C8h] [rbp+48h] BYREF

  *a1 = 1;
  v16 = L"Reserved.PlatformSigned";
  v9 = 4;
  v14 = L"CodeIntegrity.Telemetry";
  v15 = 3145774;
  v3 = 0;
  v12 = L"OptInLevel";
  v19 = 0;
  v13 = 3145774;
  ProcAddressForCaller = 0LL;
  v11 = 1441812;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
    ProcAddressForCaller = (__int64 (__fastcall *)(int *, int *, int *, int *, int *, int *))GetProcAddressForCaller(
                                                                                               ModuleHandleW,
                                                                                               "NtQuerySecurityPolicy",
                                                                                               retaddr);
  Data = 0;
  ResultDataSize = 4;
  NtQueryLicenseValue(&stru_180337E98, 0LL, &Data, 4u, &ResultDataSize);
  if ( (unsigned int)(Data - 171) <= 1 && ProcAddressForCaller )
  {
    v7 = ProcAddressForCaller(&v15, &v13, &v11, &v10, &v19, &v9);
    v3 = v7 | 0x10000000;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        (void *)0x478,
        (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp",
        (const char *)v3);
    }
    else if ( v10 == 1 && (unsigned int)v19 <= 3 )
    {
      *a2 = v19;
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
