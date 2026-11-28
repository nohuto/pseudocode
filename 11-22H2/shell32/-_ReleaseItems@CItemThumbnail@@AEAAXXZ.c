/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1801B5982
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x1803DF784 (--1CItemThumbnail@@AEAA@XZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E12A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x180357C98 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  unsigned int v3; // edx
  int v4; // r8d
  CThumbnailLookupTable *v5; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v5 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v5 )
    CThumbnailLookupTable::FreeImageForItem(v5, v3, v4);
}
