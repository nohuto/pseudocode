/*
 * XREFs of ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805EA12C
 * Callers:
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1801D811C (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E495C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E998C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6840 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801D8AE0 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x1805E3648 (--$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAE.c)
 *     ?_IsPermittedNewMenuExtension@@YAHPEBG@Z @ 0x1805EACB8 (-_IsPermittedNewMenuExtension@@YAHPEBG@Z.c)
 */

__int64 __fastcall _HasShellNew(LPCWSTR lpSubKey, char a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  unsigned int v4; // ebx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v11; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v13; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszAssoc[64]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v17[40]; // [rsp+150h] [rbp+50h] BYREF

  v13 = lpSubKey;
  v4 = 0;
  if ( (unsigned int)_IsPermittedNewMenuExtension(lpSubKey) )
  {
    hKey = 0LL;
    if ( !SHRegGetStringEx(HKEY_CLASSES_ROOT, lpSubKey, 0LL, 2u, pszAssoc, 0x40u) )
    {
      if ( pszAssoc[0] )
      {
        StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
        if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, v17, 0x27u)
          || (StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", v17),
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
            StringCchCopyW((char *)a4 + 20, 64LL, (char *)SubKey);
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
