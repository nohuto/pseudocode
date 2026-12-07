/*
 * XREFs of ??$HostedPosSet@URect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 * Callees:
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTelemetryLogger@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTelemetryLogger@@P6AXXZ@Z
 *     ?HostedPosSet_@TouchKeyboardExperienceTelemetryLogger@@QEBAXURect@Foundation@Windows@@@Z
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::HostedPosSet<Windows::Foundation::Rect>(_OWORD *a1)
{
  char result; // al
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF

  result = TouchKeyboardExperienceTelemetryLogger::IsEnabled((__int64)a1);
  if ( result )
  {
    wil::details::static_lazy<TouchKeyboardExperienceTelemetryLogger>::get(
      v3,
      (void (__cdecl *)())_lambda_c916e9e9cdf81665e4682fd57ca742e1_::_lambda_invoker_cdecl_);
    *(_OWORD *)v5 = *a1;
    return TouchKeyboardExperienceTelemetryLogger::HostedPosSet_(v4, v5);
  }
  return result;
}
