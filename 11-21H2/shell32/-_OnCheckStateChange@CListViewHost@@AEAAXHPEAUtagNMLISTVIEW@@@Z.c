/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804B0BD0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180063900 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800646C0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x1804AD78C (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1804AEAC8 (-_CheckStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD); // r9
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v12) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->uNewState)) >> 4;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    if ( ((_DWORD)this[127] & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[110], v12, v5);
    v11 = 0LL;
    if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v11) >= 0 )
    {
      CListViewHost::_CheckStateToItemFlags((__int64)v11, v5);
      v8 = CListViewHost::_CheckStateToItemFlags(v7, v6);
      v10(v9, v8);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
}
