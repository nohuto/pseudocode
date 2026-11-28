/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18037A9BC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B8330 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18037B67C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800752C8 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x1800B02D0 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800E22B8 (DSA_EnumCallback.c)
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
