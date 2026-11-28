/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180621FD0
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180623524 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x1806211DC (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::Release(CIncludeInLibraryContextMenuHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 66);
  if ( !v2 && this )
  {
    CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(this);
    operator delete(this);
  }
  return v2;
}
