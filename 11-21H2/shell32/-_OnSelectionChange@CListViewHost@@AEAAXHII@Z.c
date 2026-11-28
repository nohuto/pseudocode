/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18003688C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804B0CCC (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800369B8 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x1800369F0 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1804AA510 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1804AD70C (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v7; // rdi
  int FocusedGroup; // ebx
  void (__fastcall *v9)(__int64, _QWORD, _QWORD); // rdi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // r11
  CSelectionManager *v13; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-48h] BYREF
  struct IListControlHost *v15; // [rsp+28h] [rbp-40h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v13 = (CSelectionManager *)*((_QWORD *)this + 110);
      if ( (a4 & 2) != 0 )
        CSelectionManager::SelectItem(v13, (struct IItem *)punk);
      else
        CSelectionManager::DeselectItem(v13, (struct IItem *)punk);
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v7 = *((_QWORD *)this + 110);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v7 + 32), punk);
        *(_DWORD *)(v7 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v7 + 32), 0LL);
        *(_DWORD *)(v7 + 40) = -1;
      }
    }
    v15 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v15) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v15 + 232LL))(v15);
      v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 56LL);
      v10 = CListViewHost::_ItemStateToItemFlags(this, a4);
      v11 = CListViewHost::_ItemStateToItemFlags(this, a3);
      v9(v12, v11, v10);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&punk);
}
