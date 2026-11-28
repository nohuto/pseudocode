/*
 * XREFs of ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18053D0C8
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x18053F3DC (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     FindExecutableW @ 0x1802BFF30 (FindExecutableW.c)
 */

void __fastcall ConstructIconPath(LPWSTR lpResult, char *a2, LPCWSTR lpDirectory)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  StringCchCopyW((char *)pszPath, 260LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, lpResult);
}
