/*
 * XREFs of DxgkSignalSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkSignalSynchronizationObjectInternal
 */

__int64 __fastcall DxgkSignalSynchronizationObject(__int64 a1)
{
  return DxgkSignalSynchronizationObjectInternal((const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 *)a1, 1, 0LL, 0);
}
