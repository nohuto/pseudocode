/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x180359DD0
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x18035826C (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180358604 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x180358304 (--1CItemThumbnail@@AEAA@XZ.c)
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemThumbnail::~CItemThumbnail(this);
    operator delete(this);
  }
  return v2;
}
