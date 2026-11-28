/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800E3360
 * Callers:
 *     ??1?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800E32F8 (--1-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 * Callees:
 *     ?Provider@FeatureTuningTelemetry@details@fc@@SAQEBU_tlgProvider_t@@XZ @ 0x1800E4ABC (-Provider@FeatureTuningTelemetry@details@fc@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18015E0DC (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = fc::details::FeatureTuningTelemetry::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v2, a1 + 2);
  }
  *a1 = 3;
}
