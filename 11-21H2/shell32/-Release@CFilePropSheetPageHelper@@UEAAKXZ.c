/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x1803E6A00
 * Callers:
 *     CFilePropSheetPageHelper_CreateInstance @ 0x1803F6DA0 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::Release(CFilePropSheetPageHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CFilePropSheetPageHelper::`vftable';
    operator delete(this);
  }
  return v1;
}
