/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18037A1AC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18037AE6C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x18008BF84 (DSA_DeleteAllItems.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800AF2B8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_EnumCallback @ 0x1800E2458 (DSA_EnumCallback.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  if ( (*((_DWORD *)this + 216) & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending(this) )
  {
    v2 = (struct _DSA *)*((_QWORD *)this + 115);
    if ( v2 )
    {
      if ( *(int *)v2 > 0 )
      {
        DSA_EnumCallback(v2, (PFNDAENUMCALLBACK)CDefView::s_DSAFreeDelaySelectCB, 0LL);
        v3 = (struct _DSA *)*((_QWORD *)this + 115);
        if ( v3 )
          DSA_DeleteAllItems(v3);
      }
    }
  }
}
