/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x1804688B0
 * Callers:
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180459A30 (--1-$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ.c)
 *     CFilePropSheetPageHelper_CreateInstance @ 0x18047B770 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
