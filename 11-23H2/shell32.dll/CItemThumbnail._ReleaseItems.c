/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 * Callers:
 *     ??1CItemThumbnail@@AEAA@XZ
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z
 *     DSA_DestroyCallback
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  CThumbnailLookupTable *v3; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v3 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v3 )
  {
    CThumbnailLookupTable::FreeImageForItem(v3);
  }
}
