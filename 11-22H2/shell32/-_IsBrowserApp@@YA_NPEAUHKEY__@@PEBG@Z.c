/*
 * XREFs of ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1801D0F04
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801D0C9E (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFA78 (SHRegOpenKeyMergeWow64.c)
 */

bool __fastcall _IsBrowserApp(HKEY a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  const unsigned __int16 **v3; // rdi
  unsigned int v4; // esi
  const unsigned __int16 *v5; // r8
  char v6; // al
  const unsigned __int16 *v7; // rdx
  LSTATUS String; // eax
  int v10; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-80h]
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-78h] BYREF

  if ( (int)SHRegOpenKeyMergeWow64(a1, a2) < 0 )
    return 0;
  v2 = 1;
  v3 = (const unsigned __int16 **)&c_browserExts;
  v4 = 0;
  while ( v4 < 2 )
  {
    v5 = *v3;
    if ( !*v3 || (v6 = 1, *v5 != 46) )
      v6 = 0;
    v7 = L"UrlAssociations";
    if ( v6 )
      v7 = L"FileAssociations";
    String = SHRegGetStringEx(hKey, v7, v5, 2u, v12, 0x27u);
    v2 = String >= 0;
    ++v4;
    ++v3;
    if ( String < 0 )
      goto LABEL_14;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(hKey, 0LL, L"Hidden", 0, &v10) >= 0 && v10 )
    v2 = 0;
LABEL_14:
  RegCloseKey(hKey);
  return v2;
}
