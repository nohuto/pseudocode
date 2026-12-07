/*
 * XREFs of ?RemoveClient@CBandWorkArea@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CBandWorkArea::RemoveClient(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 11, a2);
}
