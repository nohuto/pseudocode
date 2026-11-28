/*
 * XREFs of ??1CItemThumbnail@@AEAA@XZ @ 0x180358304
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x180359DD0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x180304A30 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x18035B3C4 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 */

void __fastcall CItemThumbnail::~CItemThumbnail(CItemThumbnail *this)
{
  __int64 v2; // rdx
  unsigned int v3; // r8d
  CThumbnailLookupTable *v4; // rcx

  *(_QWORD *)this = &CItemThumbnail::`vftable';
  CItemThumbnail::_ReleaseItems(this);
  v4 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
    CThumbnailLookupTable::Release(v4, v2, v3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 9);
}
