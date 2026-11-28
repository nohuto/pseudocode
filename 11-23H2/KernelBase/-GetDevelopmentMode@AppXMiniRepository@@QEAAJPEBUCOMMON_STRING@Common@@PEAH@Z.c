/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180008EA0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F0FC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        int *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  LSTATUS v7; // eax
  signed int v8; // edi
  int v9; // eax
  int lpData; // [rsp+20h] [rbp-20h]
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  int Data; // [rsp+78h] [rbp+38h] BYREF

  hKey[0] = 0LL;
  if ( a2 && a3 )
  {
    v4 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)hKey, (int *)&cbData);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68C,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v4,
        lpData);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)hKey);
      return v5;
    }
    v6 = hKey[0];
    if ( cbData )
      goto LABEL_8;
    cbData = 4;
    v7 = RegQueryValueExW(hKey[0], L"DevelopmentMode", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    v8 = v7;
    if ( v7 > 0 )
      v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v8 == -2147024894 )
      goto LABEL_8;
    if ( v8 < 0 )
    {
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)hKey);
      return (unsigned int)v8;
    }
    v9 = 1;
    if ( Data != 1 )
LABEL_8:
      v9 = 0;
    *a3 = v9;
    if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v6);
    return 0LL;
  }
  else
  {
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)hKey);
    return 2147942487LL;
  }
}
