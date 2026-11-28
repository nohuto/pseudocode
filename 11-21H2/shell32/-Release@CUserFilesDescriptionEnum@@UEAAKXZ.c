/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x180402ED0
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18040032C (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ @ 0x18040004C (--1CUserFilesDescriptionEnum@@AEAA@XZ.c)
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
