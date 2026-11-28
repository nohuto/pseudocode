/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x1803E11F0
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1803DF6EC (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1803DFB2C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x1803DF784 (--1CItemThumbnail@@AEAA@XZ.c)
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
