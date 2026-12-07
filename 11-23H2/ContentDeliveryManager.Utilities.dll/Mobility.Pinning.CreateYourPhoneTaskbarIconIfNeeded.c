/*
 * XREFs of ?CreateYourPhoneTaskbarIconIfNeeded@Pinning@Mobility@@YAXKKK@Z
 * Callers:
 *     ?CreateYourPhoneTaskbarIconIfNeeded@MobilityExperienceSettings@ContentManagement@@UEAAJKKK@Z
 * Callees:
 *     ??0_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_@@QEAA@AEBK00@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Mobility::Pinning::CreateYourPhoneTaskbarIconIfNeeded(
        Mobility::Pinning *this,
        unsigned int a2,
        unsigned int a3)
{
  _lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_ *v3; // rbx
  __int64 v4; // r9
  struct wil::details::IFunctorHost *v5; // r8
  const char *v6; // r9
  __int64 v7; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-68h] BYREF
  DiagnosticsInfo v9; // [rsp+40h] [rbp-58h] BYREF
  const char *v10; // [rsp+48h] [rbp-50h]
  __int64 v11; // [rsp+50h] [rbp-48h]
  __int16 v12; // [rsp+58h] [rbp-40h]
  _BYTE v13[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v17; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+B0h] [rbp+18h] BYREF

  v19 = a3;
  v18 = a2;
  v17 = (unsigned int)this;
  v3 = _lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_::_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_(
         (_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_ *)&v7,
         &v17,
         &v18,
         &v19);
  v9 = (DiagnosticsInfo)retaddr;
  v10 = "onecoreuap\\internal\\shell\\inc\\MobilityPinning.h";
  v11 = 0LL;
  v12 = 131;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetImpl'::`2'::impl,
      1u,
      3u,
      v4);
    v8[0] = &wil::details::functor_wrapper_void<_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_ &>::`vftable';
    v8[1] = v3;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, 16257538, &v9);
    wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v13, v5);
    if ( v14 )
    {
      *(_DWORD *)(v14 + 16) = v15;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBE,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
      v6);
  }
}
