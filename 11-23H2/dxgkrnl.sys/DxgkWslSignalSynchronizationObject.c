/*
 * XREFs of DxgkWslSignalSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkSignalSynchronizationObjectInternal
 */

__int64 __fastcall DxgkWslSignalSynchronizationObject(__int64 a1, void *a2)
{
  return DxgkSignalSynchronizationObjectInternal((const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 *)a1, 1, a2, 0);
}
