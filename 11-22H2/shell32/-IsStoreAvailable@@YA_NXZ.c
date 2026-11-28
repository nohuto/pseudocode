/*
 * XREFs of ?IsStoreAvailable@@YA_NXZ @ 0x1801100A4
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18030A404 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z @ 0x18010F39C (--$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x18030E8F4 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x18030FF6C (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 */

char __fastcall IsStoreAvailable(WindowsStoreHelpers *a1)
{
  char v1; // bl
  bool v2; // di
  bool v3; // al
  bool v5; // [rsp+30h] [rbp-18h] BYREF
  bool v6; // [rsp+31h] [rbp-17h] BYREF
  bool ShouldAllowStore; // [rsp+32h] [rbp-16h] BYREF
  char v8; // [rsp+33h] [rbp-15h] BYREF
  DWORD pcchOut; // [rsp+34h] [rbp-14h] BYREF

  ShouldAllowStore = WindowsStoreHelpers::ShouldAllowStore(a1);
  v1 = 1;
  v2 = !(unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) && !IsStoreBlockedByRemoveStorePolicy();
  v6 = v2;
  v3 = AssocQueryStringW(0x1000u, ASSOCSTR_MAX|ASSOCSTR_COMMAND, L"ms-windows-store", 0LL, 0LL, &pcchOut) >= 0;
  v5 = v3;
  if ( !ShouldAllowStore || !v2 || !v3 )
  {
    v1 = 0;
    v8 = 0;
    OpenWithTelemetry::OpenWithMenuHideStoreItem<bool const &,bool const &,bool const &,bool const &>(
      &v8,
      (char *)&ShouldAllowStore,
      (char *)&v6,
      (char *)&v5);
  }
  return v1;
}
