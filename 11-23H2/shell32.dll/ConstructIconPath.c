/*
 * XREFs of ?ConstructIconPath@@YAXPEAGPEBG1@Z
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     FindExecutableW
 */

void __fastcall ConstructIconPath(LPWSTR lpResult, char *a2, LPCWSTR lpDirectory)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  StringCchCopyW((char *)pszPath, 260LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, lpResult);
}
