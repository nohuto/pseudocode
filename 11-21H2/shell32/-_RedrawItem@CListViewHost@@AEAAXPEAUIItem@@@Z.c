/*
 * XREFs of ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180173BC0
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180173580 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D842C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  unsigned int v3; // r9d

  v3 = CListViewHost::ItemToListViewIndex(this, a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 112) + 408LL))(
      *((_QWORD *)this + 112),
      v3,
      v3);
}
