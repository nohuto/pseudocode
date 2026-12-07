/*
 * XREFs of ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     SHParseDisplayName
 */

void __fastcall CControlPanelCategoryModuleInner::_OnClickedViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct tagPOINT *a2)
{
  HMENU v4; // rbp
  UINT v5; // esi
  UINT v6; // ebx
  int v7; // eax
  int v8; // ebx
  enum CPVIEW v9; // esi
  HWND hWnd[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = (HMENU)SHLoadMenuPopup((__int64)g_hinst, 320LL);
  if ( v4 )
  {
    if ( *((_BYTE *)this + 352) )
    {
      v5 = 50;
    }
    else
    {
      v5 = 52 - (*((_BYTE *)this + 299) != 0);
    }
    if ( !CheckMenuRadioItem(v4, 0x32u, 0x34u, v5, 8u) || (int)DUI_GetElementRootHWND(this, hWnd) < 0 )
    {
      goto LABEL_19;
    }
    v6 = 386;
    if ( (unsigned __int8)DirectUI::Element::IsRTL((__int64)this) )
    {
      v6 = 33162;
    }
    v7 = TrackPopupMenu(v4, v6, a2->x, a2->y, 0, hWnd[0], 0LL);
    v8 = v7;
    if ( !v7 || v5 == v7 )
    {
      goto LABEL_19;
    }
    v9 = CPVIEW_CATEGORY;
    if ( v7 != 50 )
    {
      if ( (unsigned int)(v7 - 51) > 1 )
      {
LABEL_19:
        DestroyMenu(v4);
        return;
      }
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        L"AllItemsIconView",
        v7 != 51);
      if ( *((_BYTE *)this + 298) )
      {
        *((_BYTE *)this + 299) = v8 == 51;
        CControlPanelCategoryModuleInner::_AddElements(this);
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_19;
      }
      v9 = CPVIEW_CLASSIC;
    }
    CPL_SetPreferredView(v9);
    if ( (int)CPL_GetControlPanelPath(v9, pszName) >= 0 )
    {
      hWnd[0] = 0LL;
      if ( SHParseDisplayName(pszName, 0LL, (LPITEMIDLIST *)hWnd, 0, 0LL) >= 0 )
      {
        CControlPanelCategoryModuleInner::_Navigate((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)hWnd[0]);
        CoTaskMemFree(hWnd[0]);
      }
    }
    goto LABEL_19;
  }
}
