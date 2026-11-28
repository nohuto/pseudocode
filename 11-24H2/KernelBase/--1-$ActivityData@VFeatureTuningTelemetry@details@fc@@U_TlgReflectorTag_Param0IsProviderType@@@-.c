/*
 * XREFs of ??1?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017AEF8
 * Callers:
 *     ??1?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18017AEC0 (--1-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18017FD1C (-reset@-$shared_object@V-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010B780 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_buffer::reset((PVOID *)(a1 + 232));
  if ( *(_BYTE *)(a1 + 64) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  return _TlgActivityBase<wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(a1);
}
