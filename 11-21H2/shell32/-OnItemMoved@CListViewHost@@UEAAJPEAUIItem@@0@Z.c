/*
 * XREFs of ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x1804AC970
 * Callers:
 *     ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x1804ACBA0 (-OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800626E4 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACBC0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACE30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x1804AE780 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z @ 0x1804AFE10 (-_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnItemMoved(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  CListViewHost *v6; // rcx
  int IndexAndVersion; // ebx
  CListViewHost *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-14h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-10h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(this[99], a2, a3);
  IndexAndVersion = CListViewHost::_GetIndexAndVersion(v6, a2, &v11, &v10);
  if ( IndexAndVersion >= 0 )
  {
    IndexAndVersion = CListViewHost::OnItemsDeleted(this, v10 + 1, v11, 1LL, 2);
    if ( IndexAndVersion >= 0 )
    {
      IndexAndVersion = CListViewHost::_GetIndexAndVersion(v8, a3, &v12, &v13);
      if ( IndexAndVersion >= 0 )
        IndexAndVersion = CListViewHost::OnItemsAdded(this, v13, v12, 1LL, 2);
    }
  }
  v14 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)(this - 11), &v14) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  return (unsigned int)IndexAndVersion;
}
