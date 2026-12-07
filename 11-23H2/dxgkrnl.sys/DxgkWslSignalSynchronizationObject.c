/*
 * XREFs of DxgkWslSignalSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkSignalSynchronizationObjectInternal
 */

__int64 __fastcall DxgkWslSignalSynchronizationObject(__int64 a1, void *a2)
{
  return DxgkSignalSynchronizationObjectInternal(a1, 1, a2, 0);
}
