/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1801742F8
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18017408C (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x180019B2C (SHRegOpenKeyMergeWow64.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool __fastcall _IsBrowserApp(HKEY a1, const unsigned __int16 *a2, __int64 a3)
{
  bool v3; // bl
  const unsigned __int16 **v4; // rdi
  unsigned int v5; // esi
  const unsigned __int16 *v6; // r8
  char v7; // al
  const unsigned __int16 *v8; // rdx
  LSTATUS String; // eax
  int v11; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-80h] BYREF
  unsigned __int16 v13[40]; // [rsp+40h] [rbp-78h] BYREF

  if ( (int)SHRegOpenKeyMergeWow64(a1, a2, a3, &hKey) < 0 )
    return 0;
  v3 = 1;
  v4 = (const unsigned __int16 **)&c_browserExts;
  v5 = 0;
  while ( v5 < 2 )
  {
    v6 = *v4;
    if ( !*v4 || (v7 = 1, *v6 != 46) )
      v7 = 0;
    v8 = L"UrlAssociations";
    if ( v7 )
      v8 = L"FileAssociations";
    String = SHRegGetStringEx(hKey, v8, v6, 2u, v13, 0x27u);
    v3 = String >= 0;
    ++v5;
    ++v4;
    if ( String < 0 )
      goto LABEL_14;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(hKey, 0LL, L"Hidden", 0, &v11) >= 0 && v11 )
    v3 = 0;
LABEL_14:
  RegCloseKey(hKey);
  return v3;
}
