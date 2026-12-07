/*
 * XREFs of FlpWaitForMiniportToReturnNDKBinding
 * Callers:
 *     FlpUninitializePacketProviderInterface
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnNDKBinding(_EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 8);
}
