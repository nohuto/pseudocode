/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     DSA_DeleteAllItems
 *     DSA_EnumCallback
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
        DSA_EnumCallback(v2, CDefView::s_DSAFreeDelaySelectCB, 0LL);
        v3 = (struct _DSA *)*((_QWORD *)this + 115);
        if ( v3 )
        {
          DSA_DeleteAllItems(v3);
        }
      }
    }
  }
}
