/*
 * XREFs of ??1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ @ 0x1800E35A0
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x1800E7010 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800E3C44 (-Destroy@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_Tlg.c)
 */

void __fastcall fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::~OnLastProcessPromotion(
        fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *this)
{
  *(_QWORD *)this = &fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable';
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
