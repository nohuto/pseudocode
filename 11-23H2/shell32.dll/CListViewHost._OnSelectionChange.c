/*
 * XREFs of ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$SpotlightIconCheckBoxSelected@AEA_N@DesktopIconLayoutTelemetry@@SAXAEA_N@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUIItem@@@Z
 *     ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 *     ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnSelectionChange(CListViewHost *this, unsigned int a2, __int16 a3, __int16 a4)
{
  HDSA *v7; // rcx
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
  if ( (int)CListViewHost::_GetItem(this, a2, (struct IItem **)&punk) >= 0 )
  {
    if ( (((unsigned __int8)a3 ^ (unsigned __int8)a4) & 2) != 0 )
    {
      v7 = (HDSA *)*((_QWORD *)this + 110);
      if ( (a4 & 2) != 0 )
      {
        CSelectionManager::SelectItem(v7, punk);
        if ( !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v8, (struct IItem *)punk)
          && (*((_DWORD *)this + 254) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1129) = 1;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1129);
        }
      }
      else
      {
        CSelectionManager::DeselectItem((CSelectionManager *)v7, punk);
        if ( !(unsigned __int8)IsFolderOptionsSingleClickSettingEnabled()
          && CListViewHost::IsDesktopSpotlightIcon(v9, (struct IItem *)punk)
          && (*((_DWORD *)this + 254) & 0x8000000) != 0 )
        {
          *((_BYTE *)this + 1129) = 0;
          DesktopIconLayoutTelemetry::SpotlightIconCheckBoxSelected<bool &>((char *)this + 1129);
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
      v13 = CListViewHost::_ItemStateToItemFlags((__int64)this, a4);
      v14 = CListViewHost::_ItemStateToItemFlags((__int64)this, a3);
      v12(v15, v14, v13);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
}
