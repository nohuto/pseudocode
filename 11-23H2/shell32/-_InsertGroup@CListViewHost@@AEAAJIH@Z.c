/*
 * XREFs of ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180564CAC
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1805614F0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18056339C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18019EBDC (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18055EEB4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x1805631D4 (-_AddGroupToListView@CListViewHost@@AEAAJH@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18056375C (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180566960 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_InsertGroup(CListViewHost *this, unsigned int a2, unsigned int a3)
{
  int GroupEntry; // ebx
  HDSA *v7; // rdi
  struct IItem *v9; // [rsp+30h] [rbp-58h] BYREF
  struct CViewGroup *p[3]; // [rsp+38h] [rbp-50h] BYREF

  GroupEntry = -2147024882;
  v7 = (HDSA *)((char *)this + 176);
  if ( *((_QWORD *)this + 22) || CDSA_Base<GROUP_ITEM_ENTRY>::Create((HDSA *)this + 22, 64) )
  {
    v9 = 0LL;
    GroupEntry = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115)
                                                                                            + 56LL))(
                   *((_QWORD *)this + 115),
                   a2,
                   a3,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v9);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CListViewHost::_CreateGroupEntry((HWND *)this, v9, p);
    if ( GroupEntry < 0 )
      goto LABEL_9;
    GroupEntry = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v7, p);
    if ( GroupEntry >= 0 )
    {
      GroupEntry = CListViewHost::_AddGroupToListView((HDSA *)this, a3);
      if ( GroupEntry >= 0 )
      {
LABEL_9:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        return (unsigned int)GroupEntry;
      }
      DSA_DeleteItem(*v7, a3);
    }
    CListViewHost::s_ClearGroupItemEntry(p, 0LL);
    goto LABEL_9;
  }
  return (unsigned int)GroupEntry;
}
