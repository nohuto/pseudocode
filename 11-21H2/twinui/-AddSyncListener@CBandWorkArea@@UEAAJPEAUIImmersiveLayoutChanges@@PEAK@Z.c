/*
 * XREFs of ?AddSyncListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1802AAA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddSyncListener(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 23, a2, a3);
}
