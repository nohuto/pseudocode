/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C023D604
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x1C0092114 (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
