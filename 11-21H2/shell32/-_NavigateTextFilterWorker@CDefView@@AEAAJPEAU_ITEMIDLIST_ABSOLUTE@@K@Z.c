/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18023F6B0
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18022E130 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18023F624 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180235AAC (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180237D84 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180595CA8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // rbx
  int v4; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v5; // r14
  int v7; // eax
  unsigned int v8; // esi
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = a3 | 0x280104;
  pv = 0LL;
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  if ( this[141] )
  {
    v7 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (const ITEMIDLIST *)&pv);
    v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    v8 = v7;
    if ( v7 < 0 )
      goto LABEL_9;
    goto LABEL_6;
  }
  if ( IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v4 |= 0x100000u;
LABEL_6:
    if ( v3 )
      v5 = v3;
  }
  v8 = CDefView::_BrowseToIDList(this, v5, v4);
LABEL_9:
  CoTaskMemFree(v3);
  return v8;
}
