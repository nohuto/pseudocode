/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(
        CSoftLandingExperienceManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  struct wil::details::IFunctorHost *v4; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-60h] BYREF
  DiagnosticsInfo v7; // [rsp+30h] [rbp-50h] BYREF
  const char *v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  __int16 v10; // [rsp+48h] [rbp-38h]
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+64h] [rbp-1Ch]
  DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSoftLandingExperienceManager *v15; // [rsp+90h] [rbp+10h] BYREF

  v15 = this;
  LOBYTE(v15) = 0;
  v7 = retaddr;
  v8 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  v9 = 0LL;
  v10 = 523;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6[0] = &off_1804567C8;
  v6[1] = &v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, 8497738, &v7);
  wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v11, v4);
  if ( v12 )
  {
    *(_DWORD *)(v12 + 16) = v13;
  }
  return 0LL;
}
