/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WrapSinkAndAdviseItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_CreateGroupEntry(HWND *this, struct IItem *a2, struct CViewGroup **a3)
{
  int Instance; // ebx
  struct IResultShape *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = a2;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  Instance = WrapSinkAndAdviseItem(
               (__int64)a3[1],
               (struct IItemEventSink *)((unsigned __int64)(this + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
               this[106],
               (_DWORD *)a3 + 4);
  if ( Instance < 0 )
  {
    goto LABEL_5;
  }
  v8 = 0LL;
  Instance = (*(__int64 (__fastcall **)(HWND, GUID *, struct IResultShape **))(*(_QWORD *)this[129] + 264LL))(
               this[129],
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v8);
  if ( Instance >= 0 )
  {
    Instance = CViewGroup_CreateInstance((struct CListViewHost *)this, a2, (IUnknown *)v8, this[106], a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  if ( Instance < 0 )
  {
LABEL_5:
    CListViewHost::s_ClearGroupItemEntry(a3, 0LL);
  }
  return (unsigned int)Instance;
}
