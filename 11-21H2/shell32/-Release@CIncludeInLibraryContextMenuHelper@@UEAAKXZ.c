/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x180573740
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x180574C98 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18057296C (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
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
