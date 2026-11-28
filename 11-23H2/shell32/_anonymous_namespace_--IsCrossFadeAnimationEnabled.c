/*
 * XREFs of _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x180069334
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsHighContrast @ 0x1800693A0 (_anonymous_namespace_--IsHighContrast.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x8F,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v1);
  if ( pvParam && !(unsigned __int8)anonymous_namespace_::IsHighContrast() )
    return 1;
  return v0;
}
