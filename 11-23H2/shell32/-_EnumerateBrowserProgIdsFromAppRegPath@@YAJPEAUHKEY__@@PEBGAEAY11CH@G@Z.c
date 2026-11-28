/*
 * XREFs of ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180554B44
 * Callers:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18055421C (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFEE8 (SHRegOpenKeyMergeWow64.c)
 */

__int64 __fastcall _EnumerateBrowserProgIdsFromAppRegPath(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned __int16 (*a3)[2][39])
{
  int String; // ebx
  int v5; // edi
  const unsigned __int16 **v6; // rsi
  const unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // rcx
  bool v9; // al
  const unsigned __int16 *v10; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  String = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( String >= 0 )
  {
    v5 = 0;
    v6 = (const unsigned __int16 **)&c_browserExts;
    do
    {
      if ( (unsigned __int64)v5 >= 2 )
        break;
      v7 = *v6;
      v9 = *v6 && *v7 == 46;
      v8 = (*a3)[v5];
      v10 = L"FileAssociations";
      if ( !v9 )
        v10 = L"UrlAssociations";
      ++v5;
      ++v6;
      String = SHRegGetStringEx(hKey, v10, v7, 2u, v8, 0x27u);
    }
    while ( String >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
