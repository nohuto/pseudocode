/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x180487420
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180484884 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ @ 0x1804845FC (--1CUserFilesDescriptionEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Release(CUserFilesDescriptionEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CUserFilesDescriptionEnum::~CUserFilesDescriptionEnum(this);
    operator delete(this);
  }
  return v2;
}
