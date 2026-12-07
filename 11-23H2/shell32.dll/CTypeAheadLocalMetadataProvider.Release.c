/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance
 * Callees:
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTypeAheadLocalMetadataProvider::~CTypeAheadLocalMetadataProvider(this);
    operator delete(this);
  }
  return v2;
}
