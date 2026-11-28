/*
 * XREFs of ?_GetVisibilitySettingFromRegistry@CStatusBarModuleInner@@AEAA_NXZ @ 0x18001E8C0
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18001E79C (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

bool __fastcall CStatusBarModuleInner::_GetVisibilitySettingFromRegistry(CStatusBarModuleInner *this)
{
  bool v1; // bl
  HKEY v2; // rax
  HKEY v3; // rdi
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+34h] [rbp-14h] BYREF

  v1 = 1;
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData) )
      v1 = pvData != 0;
    RegCloseKey(v3);
  }
  return v1;
}
