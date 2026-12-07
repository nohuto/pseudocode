/*
 * XREFs of IoUpdateIrpIoAttributionHandle
 * Callers:
 *     <none>
 * Callees:
 *     IopSetDiskIoAttributionExtension
 */

__int64 __fastcall IoUpdateIrpIoAttributionHandle(__int64 a1, __int64 a2)
{
  return IopSetDiskIoAttributionExtension(a1, a2, (__int64)KeGetCurrentThread(), 1);
}
