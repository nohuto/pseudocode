/*
 * XREFs of DxgkAcquireGuestCpuEvent
 * Callers:
 *     VidSchCreateSyncObject
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 DxgkAcquireGuestCpuEvent()
{
  return ((__int64 (*)(void))DxgCoreInterface[91])();
}
