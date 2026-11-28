/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003688C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180063B70 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x1800B3A54 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800D8174 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800D92E0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5910 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801739C8 (-_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x1804AA980 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1804AAEC0 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x1804AB080 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x1804ABC00 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1804B07C4 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804B08E4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804B0BD0 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804B0FC0 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x1804B1ED4 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180061ED8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x1804AB090 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  int Item; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // r13d
  unsigned int *v16; // rax
  unsigned int v17; // r15d
  unsigned int v18; // edi
  unsigned int v19; // r12d
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  CViewGroup **ItemPtr; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-28h] BYREF
  int v24; // [rsp+58h] [rbp-18h]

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
      ItemPtr = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD *, GUID *, CViewGroup ***))(*(_QWORD *)v21 + 56LL))(
             v21,
             v23,
             &GUID_6bc63938_8254_4965_9680_565933185060,
             &ItemPtr) < 0 )
        goto LABEL_5;
      if ( v24 )
        goto LABEL_19;
      v13 = v23[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v23[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v13 = v23[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v13 )
LABEL_19:
        v8 = 1;
      else
LABEL_5:
        v8 = 0;
      if ( ItemPtr )
        (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
      v10 = v21;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !v8 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 115) + 56LL))(
                             *((_QWORD *)this + 115),
                             *((unsigned int *)this + 228),
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    v14 = *((_QWORD *)this + 138);
    if ( v14 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v14 + 32LL))(
                             v14,
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    Item = 0;
    v15 = 0;
    v16 = (unsigned int *)*((_QWORD *)this + 22);
    if ( v16 )
      v17 = *v16;
    else
      v17 = 0;
    v18 = 0;
    while ( !*a3 )
    {
      if ( v18 < v17 )
      {
        ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v18);
        v19 = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5)) + v15;
        if ( a2 < v19 )
          Item = CViewGroup::GetItem(*ItemPtr, a2 - v15, a3);
        v15 = v19;
        ++v18;
        if ( Item >= 0 )
          continue;
      }
      if ( Item >= 0 && !*a3 )
        return (unsigned int)-2147467259;
      return (unsigned int)Item;
    }
  }
  return (unsigned int)Item;
}
