/*
 * XREFs of ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1805D8F54
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1805DB23C (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     FindExecutableW @ 0x180318A10 (FindExecutableW.c)
 */

void __fastcall ConstructIconPath(LPWSTR lpResult, char *a2, LPCWSTR lpDirectory)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  StringCchCopyW((char *)pszPath, 260LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, lpResult);
}
