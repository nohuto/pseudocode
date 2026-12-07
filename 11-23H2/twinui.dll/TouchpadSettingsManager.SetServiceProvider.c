/*
 * XREFs of ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::SetServiceProvider(
        TouchpadSettingsManager *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  char *v5; // rbx

  v5 = (char *)this + 16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)v5, (__int64)a2);
  if ( v5 != (char *)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  }
  return 0LL;
}
