/*
 * XREFs of ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x180013EB4 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805498CC (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18001515C (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x180015BF4 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x180546668 (--$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAE.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, char a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  unsigned int v4; // ebx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v11; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR v13; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v17[40]; // [rsp+150h] [rbp+50h] BYREF

  v13 = lpSubKey;
  v4 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(lpSubKey) )
  {
    hKey = 0LL;
    if ( !(unsigned int)SHRegGetStringEx(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        StringCchPrintfW(SubKey, 0x40uLL, L"%s\\CLSID", pszAssoc);
        if ( (unsigned int)SHRegGetStringEx(HKEY_CLASSES_ROOT, SubKey, 0LL, 2, v17, 0x27u)
          || (StringCchPrintfW(SubKey, 0x40uLL, L"CLSID\\%s", v17),
              v10 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, a4),
              (v4 = v10) == 0) )
        {
          v4 = _CheckKeyForShellNew(lpSubKey, pszAssoc, &hKey, a4);
          v10 = v4;
        }
        v11 = 0;
        if ( v4 )
        {
          pcchOut = 64;
          v11 = AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut);
          if ( v11 < 0 )
          {
            v4 = 0;
            v10 = 0;
          }
          else if ( a4 )
          {
            StringCchCopyW((unsigned __int16 *)a4 + 10, 0x40uLL, SubKey);
          }
        }
        if ( a2 )
          ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId<int &,unsigned short const * &,unsigned short (&)[64],long &>(
            &v10,
            &v13,
            pszAssoc,
            &v11);
        if ( v4 && a3 )
        {
          *a3 = hKey;
        }
        else if ( hKey )
        {
          RegCloseKey(hKey);
        }
      }
    }
  }
  return v4;
}
