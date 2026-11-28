/*
 * XREFs of ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1805D5368
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1805D7528 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall AddPropSheetCLSID(const struct _GUID *a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(&CLSID_ShellFldSetExt, 0LL, 1u, &GUID_000214e9_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      lambda_ec62b3b0a4b371f0a6193b9ce65ad67a_::_lambda_invoker_cdecl_,
      a2);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
