/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x180468090
 * Callers:
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180459210 (--1-$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QEAA@XZ.c)
 *     CFilePropSheetPageHelper_CreateInstance @ 0x18047AF50 (CFilePropSheetPageHelper_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
