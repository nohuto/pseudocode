/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18004A59C
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x18004A524 (-OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004A62C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18004A6C0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004CF3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MinuteZeroExperiences@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(
        CSoftLandingExperienceManager *this,
        __int64 a2)
{
  struct wil::details::IFunctorHost *v2; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-60h] BYREF
  DiagnosticsInfo v5; // [rsp+30h] [rbp-50h] BYREF
  const char *v6; // [rsp+38h] [rbp-48h]
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int16 v8; // [rsp+48h] [rbp-38h]
  _BYTE v9[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+64h] [rbp-1Ch]
  DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSoftLandingExperienceManager *v13; // [rsp+90h] [rbp+10h] BYREF

  v13 = this;
  LOBYTE(v13) = 0;
  v5 = retaddr;
  v6 = "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp";
  v7 = 0LL;
  v8 = 523;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MinuteZeroExperiences>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MinuteZeroExperiences>::GetImpl'::`2'::impl,
    a2);
  v4[0] = &off_1804577C8;
  v4[1] = &v13;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 0x81AA4Au, &v5);
  wil::details::RunFunctor((wil::details *)v4, (struct wil::details::IFunctor *)v9, v2);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
  return 0LL;
}
