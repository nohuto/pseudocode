/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UEAAKXZ
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CUserFilesDescriptionEnum@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
