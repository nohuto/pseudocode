/*
 * XREFs of ?GetResult@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ
 * Callers:
 *     ?StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ
 *     ?StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::GetResult(
        __int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(a1 + 48) + 76LL);
}
