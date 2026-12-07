/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

char IsDeviceAADJoined(void)
{
  int IsDeviceJoined; // eax
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsDeviceJoined = DsrIsDeviceJoined((__int64)&v3, 0LL);
  v1 = 0;
  if ( IsDeviceJoined >= 0 )
  {
    return v3 != 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    585LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    (const char *)(unsigned int)IsDeviceJoined);
  return v1;
}
