/*
 * XREFs of ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x1802D3630
 * Callers:
 *     PathIsSlowW @ 0x1802D4110 (PathIsSlowW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall GetUNCPathSpeed(char *a1)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-E0h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 )
  {
    PathStripToRootW(pszPath);
    NetResource.lpRemoteName = pszPath;
    memset(&NetResource, 0, 24);
    *(_OWORD *)&NetResource.lpComment = 0LL;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
