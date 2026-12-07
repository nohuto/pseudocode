/*
 * XREFs of _anonymous_namespace_::IsHighContrast
 * Callers:
 *     _anonymous_namespace_::IsCrossFadeAnimationEnabled
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

char anonymous_namespace_::IsHighContrast()
{
  const char *v0; // r9
  __int128 pvParam; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    return BYTE4(pvParam) & 1;
  }
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0x85,
    (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    v0);
  return 0;
}
