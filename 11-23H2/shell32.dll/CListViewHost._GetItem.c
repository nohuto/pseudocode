/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z
 * Callees:
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  int Item; // ebx
  __int64 v7; // rcx
  BOOL v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r12d
  unsigned int *v15; // rax
  unsigned int v16; // r14d
  unsigned int v17; // edi
  CViewGroup **ItemPtr; // r13
  unsigned int v19; // r15d
  __int64 v21; // [rsp+38h] [rbp-70h] BYREF
  __int64 v22; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-60h] BYREF
  int v24; // [rsp+58h] [rbp-50h]

  *a3 = 0LL;
  Item = -2147467259;
  v7 = *((_QWORD *)this + 115);
  if ( v7 )
  {
    v8 = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v21);
    v10 = v21;
    if ( v9 >= 0 && v21 )
    {
      v22 = 0LL;
      v8 = (*(int (__fastcall **)(__int64, _QWORD *, GUID *, __int64 *))(*(_QWORD *)v21 + 56LL))(
             v21,
             v23,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &v22) >= 0
        && (v24 || !IsEqualGUID(v23, &PKEY_Null));
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v10 = v21;
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( !v8 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115) + 56LL))(
                             *((_QWORD *)this + 115),
                             *((unsigned int *)this + 228),
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    }
    v13 = *((_QWORD *)this + 138);
    if ( v13 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v13 + 32LL))(
                             v13,
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    }
    Item = 0;
    v14 = 0;
    v15 = (unsigned int *)*((_QWORD *)this + 22);
    if ( v15 )
    {
      v16 = *v15;
    }
    else
    {
      v16 = 0;
    }
    v17 = 0;
    while ( !*a3 )
    {
      if ( v17 < v16 )
      {
        ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v17);
        v19 = v14 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
        if ( a2 < v19 )
        {
          Item = CViewGroup::GetItem(*ItemPtr, a2 - v14, a3);
        }
        v14 = v19;
        ++v17;
        if ( Item >= 0 )
        {
          continue;
        }
      }
      if ( Item >= 0 && !*a3 )
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)Item;
    }
  }
  return (unsigned int)Item;
}
