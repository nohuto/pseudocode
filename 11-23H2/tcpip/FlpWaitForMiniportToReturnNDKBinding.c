/*
 * XREFs of FlpWaitForMiniportToReturnNDKBinding @ 0x1C0248234
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x1C008A4DC (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnNDKBinding(struct _EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1 + 8);
}
