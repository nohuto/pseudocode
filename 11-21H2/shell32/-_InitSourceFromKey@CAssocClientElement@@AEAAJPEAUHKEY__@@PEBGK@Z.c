/*
 * XREFs of ?_InitSourceFromKey@CAssocClientElement@@AEAAJPEAUHKEY__@@PEBGK@Z @ 0x180271428
 * Callers:
 *     ?_InitSource@CAssocClientElement@@MEAAJXZ @ 0x180270BA0 (-_InitSource@CAssocClientElement@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x180270380 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180271B1C (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocClientElement::_InitSourceFromKey(
        CAssocClientElement *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        int a4)
{
  int v6; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-99h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-91h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-89h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-85h] BYREF
  BYTE Data[2]; // [rsp+50h] [rbp-79h] BYREF

  v6 = -2147024894;
  if ( !RegOpenKeyExW(hKey, lpSubKey, 0, a4 | 0x20019, &hKeya) )
  {
    cbData = 160;
    if ( !RegQueryValueExW(hKeya, 0LL, 0LL, Type, Data, &cbData) && Type[0] == 1 )
    {
      if ( *(_WORD *)Data )
      {
        phkResult = 0LL;
        if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &phkResult)
          || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20219u, &phkResult) )
        {
          v6 = _QuerySourceCreateFromKey2(
                 phkResult,
                 0LL,
                 (const unsigned __int16 *)Data,
                 (struct IQuerySource **)this + 3);
          RegCloseKey(phkResult);
        }
      }
    }
    RegCloseKey(hKeya);
    if ( v6 >= 0
      && !StrCmpICW(*((LPCWSTR *)this + 6), L"mail")
      && !StrCmpICW((LPCWSTR)Data, L"Netscape Messenger")
      && (*(int (__fastcall **)(char *, __int64, const WCHAR *))(*((_QWORD *)this + 1) + 48LL))(
           (char *)this + 8,
           34013184LL,
           L"open") < 0 )
    {
      return (unsigned int)CAssocClientElement::_FixNetscapeRegistration(this);
    }
  }
  return (unsigned int)v6;
}
