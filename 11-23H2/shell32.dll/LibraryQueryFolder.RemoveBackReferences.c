/*
 * XREFs of ?RemoveBackReferences@LibraryQueryFolder@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryQueryFolder::RemoveBackReferences(LibraryQueryFolder *this)
{
  IUnknown_RemoveBackReferences(*((_QWORD *)this + 13));
  IUnknown_RemoveBackReferences(*((_QWORD *)this + 10));
  return 0LL;
}
