/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x18035B3C4
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x180358304 (--1CItemThumbnail@@AEAA@XZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180359E80 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x180303CE8 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  CThumbnailLookupTable *v3; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v3 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v3 )
    CThumbnailLookupTable::FreeImageForItem(v3);
}
