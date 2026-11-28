/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180238378
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802390B0 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_EnumCallback @ 0x1800ED3CC (DSA_EnumCallback.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(IUnknown *this)
{
  struct _DSA *lpVtbl; // rcx
  struct _DSA *v3; // rcx

  if ( ((__int64)this[101].lpVtbl & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
  {
    lpVtbl = (struct _DSA *)this[108].lpVtbl;
    if ( lpVtbl )
    {
      if ( *(int *)lpVtbl > 0 )
      {
        DSA_EnumCallback(lpVtbl, CDefView::s_DSAFreeDelaySelectCB, 0LL);
        v3 = (struct _DSA *)this[108].lpVtbl;
        if ( v3 )
          DSA_DeleteAllItems(v3);
      }
    }
  }
}
