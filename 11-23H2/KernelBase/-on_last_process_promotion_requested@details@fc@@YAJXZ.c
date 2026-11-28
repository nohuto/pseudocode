/*
 * XREFs of ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x1800E7010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800E2ED4 (--0-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     ??1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ @ 0x1800E35A0 (--1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800E406C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x1800E4EC4 (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x1800E5090 (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x1800E6094 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA_NXZ @ 0x1800E6118 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detail.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x1800E70C8 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 */

__int64 __fastcall fc::details::on_last_process_promotion_requested(fc::details *this)
{
  DWORD v1; // ebx
  unsigned int v2; // edx
  char process_promotion_requested_impl; // al
  _BYTE v5[4]; // [rsp+20h] [rbp-168h] BYREF
  DWORD v6; // [rsp+24h] [rbp-164h]
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_IsEnabled((volatile signed __int32 *)`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
    v7[0] = &fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable';
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StartActivity((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v7);
    v1 = 200;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_GetVariant(`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
        `wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl,
        (__int64)v5);
      v1 = v6;
    }
    process_promotion_requested_impl = fc::details::on_last_process_promotion_requested_impl(v1, v2);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::Stop(
      (fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v7,
      process_promotion_requested_impl,
      v1);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::~OnLastProcessPromotion((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v7);
  }
  return 0LL;
}
