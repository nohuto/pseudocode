/*
 * XREFs of ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802AAB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveClient(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 11, a2);
}
