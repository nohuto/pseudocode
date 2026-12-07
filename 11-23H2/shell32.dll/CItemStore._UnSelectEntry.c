/*
 * XREFs of ?_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z
 * Callees:
 *     DSA_GetItemPtr
 */

void __fastcall CItemStore::_UnSelectEntry(CItemStore *this, struct ITEMENTRY *a2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx

  v4 = *((_DWORD *)a2 + 15);
  if ( v4 == -1 )
  {
    *((_DWORD *)this + 18) = *((_DWORD *)a2 + 14);
    v5 = *((_DWORD *)a2 + 14);
    if ( v5 != -1 )
    {
      *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 7), v5) + 15) = -1;
    }
  }
  else
  {
    *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 7), v4) + 14) = *((_DWORD *)a2 + 14);
    v6 = *((_DWORD *)a2 + 14);
    if ( v6 != -1 )
    {
      *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 7), v6) + 15) = *((_DWORD *)a2 + 15);
    }
  }
}
