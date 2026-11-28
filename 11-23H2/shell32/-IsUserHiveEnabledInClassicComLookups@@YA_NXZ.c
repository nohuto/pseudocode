/*
 * XREFs of ?IsUserHiveEnabledInClassicComLookups@@YA_NXZ @ 0x18001E36C
 * Callers:
 *     ?_IsClassWRPProtected@@YA_NPEBG@Z @ 0x18001DF50 (-_IsClassWRPProtected@@YA_NPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char IsUserHiveEnabledInClassicComLookups(void)
{
  bool v0; // bl
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_GlobalOptions, 0LL, 1u, &GUID_0000015b_0000_0000_c000_000000000046, &ppv) < 0
    || (v3 = 0LL, (*(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(ppv, 4LL, &v3) < 0) )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return 1;
  }
  else
  {
    v0 = (v3 & 0x100) == 0;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    return v0;
  }
}
