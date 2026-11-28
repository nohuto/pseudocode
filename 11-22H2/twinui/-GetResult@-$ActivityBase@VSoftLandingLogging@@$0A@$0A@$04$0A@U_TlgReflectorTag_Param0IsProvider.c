/*
 * XREFs of ?GetResult@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ @ 0x18010784C
 * Callers:
 *     ?StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ @ 0x180399C30 (-StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x1803B2E40 (-StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::GetResult(
        __int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(a1 + 48) + 76LL);
}
