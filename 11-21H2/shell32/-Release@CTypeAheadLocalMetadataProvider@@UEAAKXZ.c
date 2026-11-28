/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180586320
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180586370 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTypeAheadLocalMetadataProvider@@QEAA@XZ @ 0x180586110 (--1CTypeAheadLocalMetadataProvider@@QEAA@XZ.c)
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
