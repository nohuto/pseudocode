/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x180003600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::RemoveListener(CBandWorkArea *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CBandWorkArea *)((char *)this + 136), a2);
}
