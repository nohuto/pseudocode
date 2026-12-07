/*
 * XREFs of ?_UnadviseItem@CViewGroup@@AEAAXXZ
 * Callers:
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CViewGroup::_UnadviseItem(CViewGroup *this)
{
  if ( *((_DWORD *)this + 18) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 104LL))(*((_QWORD *)this + 4));
    *((_DWORD *)this + 18) = 0;
  }
}
