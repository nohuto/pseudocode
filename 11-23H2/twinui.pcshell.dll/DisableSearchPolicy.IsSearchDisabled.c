/*
 * XREFs of ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 * Callers:
 *     ?Initialize@XamlLauncherState@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@3456@PEAUIRealmActivationHistory@@PEAUIXamlLauncherStateCallback@@@Z
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ
 *     _lambda_88c37ada13575a8c3149dc5b04aa0d80_::operator()
 *     wistd::__function::__func__lambda_5235d036c1a2f0c15b7f428a1d429d8a__void___cdecl(void)_::operator()
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableSearchViaPolicy@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     IsPolicyManager_GetPolicyPresent
 */

char __fastcall DisableSearchPolicy::IsSearchDisabled(DisableSearchPolicy *this, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableSearchViaPolicy>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DisableSearchViaPolicy>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !IsPolicyManager_GetPolicyPresent() )
  {
    return 0;
  }
  v7 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)PolicyManager_GetPolicy((__int64)L"Search", (__int64)L"DisableSearch", (__int64)&si128, (__int64)&v7) < 0 )
  {
    if ( v7 )
    {
      PolicyManager_FreeGetPolicyData(v7);
    }
    return 0;
  }
  if ( *(_DWORD *)(v7 + 8) != 1 || *(_DWORD *)(v7 + 16) != 1 )
  {
    v4 = 0;
  }
  if ( v7 )
  {
    PolicyManager_FreeGetPolicyData(v7);
  }
  return v4;
}
