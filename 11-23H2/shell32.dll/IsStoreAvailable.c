/*
 * XREFs of ?IsStoreAvailable@@YA_NXZ
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ
 *     __security_check_cookie
 */

char __fastcall IsStoreAvailable(WindowsStoreHelpers *a1, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  bool v5; // di
  bool v6; // al
  bool v8; // [rsp+30h] [rbp-18h] BYREF
  bool v9; // [rsp+31h] [rbp-17h] BYREF
  char ShouldAllowStore; // [rsp+32h] [rbp-16h] BYREF
  char v11; // [rsp+33h] [rbp-15h] BYREF
  DWORD pcchOut; // [rsp+34h] [rbp-14h] BYREF

  ShouldAllowStore = WindowsStoreHelpers::ShouldAllowStore(a1, a2, a3, a4);
  v4 = 1;
  v5 = !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoUseStoreOpenWith) && !IsStoreBlockedByRemoveStorePolicy();
  v9 = v5;
  v6 = AssocQueryStringW(0x1000u, ASSOCSTR_APPID, L"ms-windows-store", 0LL, 0LL, &pcchOut) >= 0;
  v8 = v6;
  if ( !ShouldAllowStore || !v5 || !v6 )
  {
    v4 = 0;
    v11 = 0;
    OpenWithTelemetry::OpenWithMenuHideStoreItem<bool const &,bool const &,bool const &,bool const &>(
      &v11,
      &ShouldAllowStore,
      (char *)&v9,
      (char *)&v8);
  }
  return v4;
}
