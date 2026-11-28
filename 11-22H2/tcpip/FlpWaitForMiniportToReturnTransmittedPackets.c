/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0247254
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x1C0089D5C (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
}
