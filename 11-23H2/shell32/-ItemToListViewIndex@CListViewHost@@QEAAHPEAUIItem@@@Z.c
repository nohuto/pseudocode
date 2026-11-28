/*
 * XREFs of ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D32D8
 * Callers:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x1800A97FC (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x1800D311C (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800D31B0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1801D21C0 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1801D22A6 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1801D2804 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x180565A88 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180566224 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800A8300 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18055FC8C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ItemToListViewIndex(CListViewHost *this, struct IItem *a2)
{
  CListViewHost *v3; // rbx
  unsigned int v4; // edx
  __int64 v5; // r11
  int v6; // eax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int *v10; // rax
  unsigned int v11; // r15d
  unsigned int v12; // edi
  CViewGroup **ItemPtr; // rax
  CViewGroup *v14; // r13
  unsigned int ItemCountCached; // eax
  unsigned int v16; // esi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  struct IItem *v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h] BYREF
  CListViewHost *v22; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-10h] BYREF

  v3 = this;
  v22 = this;
  v4 = -1;
  v19 = -1;
  v5 = *((_QWORD *)this + 115);
  if ( v5 )
  {
    if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
    {
      v8 = *((_QWORD *)this + 138);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, struct IItem *, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, a2, &v19);
        return v19;
      }
      else if ( (*(int (__fastcall **)(__int64, _QWORD, struct IItem *, unsigned int *))(*(_QWORD *)v5 + 80LL))(
                  v5,
                  0LL,
                  a2,
                  &v23) < 0 )
      {
        v9 = 0;
        v10 = (unsigned int *)*((_QWORD *)v3 + 22);
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = 0;
        v4 = v19;
        while ( v4 == -1 && v12 < v11 )
        {
          ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)v3 + 22), v12);
          v14 = *ItemPtr;
          ItemCountCached = IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
          v16 = 0;
          v4 = v19;
          if ( v19 == -1 )
          {
            v17 = ItemCountCached;
            do
            {
              if ( v16 >= v17 )
                break;
              v20 = 0LL;
              if ( (int)CViewGroup::GetItem(v14, v16, &v20) >= 0
                && (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v20 + 48LL))(v20, a2, &v21) >= 0 )
              {
                v18 = v19;
                if ( !v21 )
                  v18 = v9;
                v19 = v18;
              }
              ++v9;
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
              ++v16;
              v4 = v19;
            }
            while ( v19 == -1 );
            v3 = v22;
          }
          ++v12;
        }
      }
      else
      {
        return v23;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IItem *, CListViewHost **))(*(_QWORD *)v5 + 80LL))(
             *((_QWORD *)this + 115),
             0LL,
             a2,
             &v22);
      v4 = v19;
      if ( v6 >= 0 )
        return (unsigned int)v22;
    }
  }
  return v4;
}
