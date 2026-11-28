/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005FAFC
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1801D22A6 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x18005FCD0 (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ @ 0x18005FD08 (-_GetFocusedGroup@CListViewHost@@AEAAHXZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A7144 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z @ 0x180129E48 (--$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z @ 0x18012BD60 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ @ 0x18012BF54 (-IsFolderOptionsSingleClickSettingEnabled@@YA-B_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D17B4 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1801D1CF6 (-SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnSelectionChange(
        CListViewHost *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  CSelectionManager *v7; // rcx
  CListViewHost *v8; // rcx
  CListViewHost *v9; // rcx
  __int64 v10; // rdi
  int FocusedGroup; // ebx
  void (__fastcall *v12)(__int64, _QWORD, _QWORD); // rdi
  unsigned int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // r11
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  struct IListControlHost *v17; // [rsp+28h] [rbp-20h] BYREF

  punk = 0LL;
  if ( CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v7 = (CSelectionManager *)*((_QWORD *)this + 110);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v7, (struct IItem *)punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v8, (struct IItem *)punk)
          && (*((_DWORD *)this + 254) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1129) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
        }
      }
      else
      {
        CSelectionManager::DeselectItem(v7, (struct IItem *)punk);
        if ( !IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v9, (struct IItem *)punk)
          && (*((_DWORD *)this + 254) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1129) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>();
          KillTimer(*((HWND *)this + 106), 0xDuLL);
        }
      }
    }
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 110);
      if ( (a4 & 1) != 0 )
      {
        FocusedGroup = CListViewHost::_GetFocusedGroup(this);
        IUnknown_Set((IUnknown **)(v10 + 32), punk);
        *(_DWORD *)(v10 + 40) = FocusedGroup;
      }
      else
      {
        IUnknown_Set((IUnknown **)(v10 + 32), 0LL);
        *(_DWORD *)(v10 + 40) = -1;
      }
    }
    v17 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v17) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v17 + 232LL))(v17);
      v12 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 56LL);
      v13 = CListViewHost::_ItemStateToItemFlags(this, a4);
      v14 = CListViewHost::_ItemStateToItemFlags(this, a3);
      v12(v15, v14, v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
}
