/*
 * XREFs of ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 * Callers:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CViewGroup::GetItem(CViewGroup *this, unsigned int a2, struct IItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 5) + 56LL))(
           *((_QWORD *)this + 5),
           *((unsigned int *)this + 12),
           a2,
           &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
           a3);
}
