/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenuHelper@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::AddRef(CIncludeInLibraryContextMenuHelper *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 66);
}
