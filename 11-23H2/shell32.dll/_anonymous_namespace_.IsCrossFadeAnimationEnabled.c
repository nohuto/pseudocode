/*
 * XREFs of _anonymous_namespace_::IsCrossFadeAnimationEnabled
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsHighContrast
 */

char anonymous_namespace_::IsCrossFadeAnimationEnabled()
{
  char v0; // bl
  const char *v1; // r9
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x1042u, 0, &pvParam, 0) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8F,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v1);
  }
  if ( pvParam && !anonymous_namespace_::IsHighContrast() )
  {
    return 1;
  }
  return v0;
}
