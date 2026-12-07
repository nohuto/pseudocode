/*
 * XREFs of PathGetShortPath
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __stdcall PathGetShortPath(PWSTR pszLongPath)
{
  WCHAR szShortPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetShortPathNameW(pszLongPath, szShortPath, 0x104u) - 1 <= 0x102 )
  {
    StringCchCopyW((char *)pszLongPath, 260LL, (char *)szShortPath);
  }
}
