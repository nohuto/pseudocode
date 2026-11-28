/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::ProgressEx @ 0x1800E31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x18008FF30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     _anonymous_namespace_::FodProgressHandler::ReportDownloadProgress @ 0x1800E3310 (_anonymous_namespace_--FodProgressHandler--ReportDownloadProgress.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::ProgressEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl)
    && *(_DWORD *)(a1 + 88) == 15 )
  {
    anonymous_namespace_::FodProgressHandler::ReportDownloadProgress(a1 - 8, a5);
  }
  *a6 = 1;
  return 0LL;
}
