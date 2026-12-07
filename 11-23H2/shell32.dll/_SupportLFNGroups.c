/*
 * XREFs of ?_SupportLFNGroups@@YAHXZ
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 _SupportLFNGroups(void)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  return 1LL;
}
