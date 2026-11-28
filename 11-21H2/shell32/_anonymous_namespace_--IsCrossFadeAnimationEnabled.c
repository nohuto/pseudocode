/*
 * XREFs of _anonymous_namespace_::IsCrossFadeAnimationEnabled @ 0x1800381F4
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::IsHighContrast @ 0x180038260 (_anonymous_namespace_--IsHighContrast.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023F4E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
      (void *)0x72,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v1);
  if ( pvParam && !(unsigned __int8)anonymous_namespace_::IsHighContrast() )
    return 1;
  return v0;
}
