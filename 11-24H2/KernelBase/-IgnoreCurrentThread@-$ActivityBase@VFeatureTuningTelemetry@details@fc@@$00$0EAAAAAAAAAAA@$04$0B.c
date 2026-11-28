/*
 * XREFs of ?IgnoreCurrentThread@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002ACF4
 * Callers:
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180029370 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ @ 0x1800B16C0 (-StopActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@MEAAXXZ.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017C644 (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ @ 0x18017C930 (-StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180029430 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        __int64 a1)
{
  if ( *(_DWORD *)(a1 + 312) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
}
