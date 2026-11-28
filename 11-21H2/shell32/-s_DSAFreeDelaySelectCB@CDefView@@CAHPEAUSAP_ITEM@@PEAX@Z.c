/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x1802452E0
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1802383D4 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x180241038 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::s_DSAFreeDelaySelectCB(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(*p);
    *(_OWORD *)p = 0LL;
    *((_OWORD *)p + 1) = 0LL;
  }
  return 1LL;
}
