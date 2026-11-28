/*
 * XREFs of ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801C135C
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801C128A (-_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x1801C1186 (-_GetDisplayNameForAddressBar@CACLIShellFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAGK.c)
 */

int __fastcall CACLIShellFolder::_GetPidlName(struct IShellFolder **this, const ITEMIDLIST *a2, unsigned __int16 *a3)
{
  int result; // eax
  WCHAR *v6; // rbx
  int v7; // eax
  WCHAR psz1[264]; // [rsp+30h] [rbp-238h] BYREF

  result = CACLIShellFolder::_GetDisplayNameForAddressBar((CACLIShellFolder *)this, this[9], a2, psz1);
  if ( result >= 0 )
  {
    *a3 = 0;
    if ( !*((_DWORD *)this + 24) )
      return StringCchCatW(a3, 520LL, (char *)psz1);
    if ( *((_DWORD *)this + 158) )
      return StringCchCatW(a3, 520LL, (char *)psz1);
    v6 = (WCHAR *)this + 50;
    v7 = lstrlenW(v6);
    if ( !StrCmpNIW(psz1, v6, v7) && psz1[0] == 92 && psz1[1] == 92 )
      return StringCchCatW(a3, 520LL, (char *)psz1);
    result = StringCchCopyW((char *)a3, 520LL, (char *)v6);
    if ( result >= 0 )
      return StringCchCatW(a3, 520LL, (char *)psz1);
  }
  return result;
}
