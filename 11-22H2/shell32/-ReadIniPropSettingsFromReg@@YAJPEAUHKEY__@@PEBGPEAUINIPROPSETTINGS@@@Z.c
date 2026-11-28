/*
 * XREFs of ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x1804B4190
 * Callers:
 *     ?_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z @ 0x1804B47F8 (-_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x1804B4E70 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall ReadIniPropSettingsFromReg(HKEY a1, LPCWSTR lpSubKey, struct INIPROPSETTINGS *a3)
{
  LSTATUS v6; // eax
  int String; // ebx
  __int16 v8; // ax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  memset_0(a3, 0, 0x192uLL);
  v6 = RegOpenKeyExW(a1, lpSubKey, 0, 0x20019u, &hKey);
  String = v6;
  if ( v6 > 0 )
    String = (unsigned __int16)v6 | 0x80070000;
  if ( String >= 0 )
  {
    if ( SHRegGetStringEx(hKey, 0LL, L"Section", 2u, (unsigned __int16 *)a3, 0x64u) >= 0
      || (String = SHRegGetStringEx(a1, 0LL, L"Section", 2u, (unsigned __int16 *)a3, 0x64u), String >= 0) )
    {
      String = SHRegGetStringEx(hKey, 0LL, L"Key", 2u, (unsigned __int16 *)a3 + 100, 0x64u);
      if ( String >= 0 )
      {
        cbData = 4;
        if ( RegQueryValueExW(hKey, L"VarType", 0LL, 0LL, Data, &cbData) )
          v8 = 31;
        else
          v8 = *(_WORD *)Data;
        *((_WORD *)a3 + 200) = v8;
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
