/*
 * XREFs of s_SetDwmAttributes @ 0x1801E2E94
 * Callers:
 *     s_OnDrawItemHelper @ 0x18016518C (s_OnDrawItemHelper.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18006FE0C (-IsHighContrast@@YAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E275E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 */

int __fastcall s_SetDwmAttributes(LPARAM a1, LPARAM a2, __int64 a3, __int64 a4)
{
  int result; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  result = IsHighContrast();
  if ( !result )
  {
    lParam[0] = a1;
    lParam[1] = a2;
    return EnumWindows((WNDENUMPROC)lambda_f97821db548955ab18e7e47d757b5d74_::_lambda_invoker_cdecl_, (LPARAM)lParam);
  }
  return result;
}
