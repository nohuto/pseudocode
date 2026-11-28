/*
 * XREFs of ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800094FC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001A7F8 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::GetDevelopmentMode(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        int *a3)
{
  unsigned int v3; // esi
  HKEY v5; // rbx
  int v6; // eax
  signed int v7; // edi
  LSTATUS v8; // eax
  int v9; // eax
  int lpData; // [rsp+20h] [rbp-38h]
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v5 = 0LL;
  hKey[0] = 0LL;
  if ( a2 && a3 )
  {
    v6 = AppXMiniRepository::OpenPackageKey(this, a2, (struct Common::RegistryKey *)hKey, (int *)&cbData);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x681,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v6,
        lpData);
      v5 = hKey[0];
    }
    else
    {
      v5 = hKey[0];
      if ( cbData )
        goto LABEL_8;
      cbData = 4;
      v8 = RegQueryValueExW(hKey[0], L"DevelopmentMode", 0LL, 0LL, (LPBYTE)&Data, &cbData);
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 == -2147024894 )
      {
LABEL_8:
        v9 = 0;
LABEL_9:
        *a3 = v9;
        goto LABEL_10;
      }
      if ( v7 >= 0 )
      {
        v9 = 1;
        if ( Data == 1 )
          goto LABEL_9;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v7 = -2147024809;
  }
  v3 = v7;
LABEL_10:
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v5);
  return v3;
}
