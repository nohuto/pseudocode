/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?_ShowingView@CDefView@@AEAAHXZ
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_InitViewMenu(IUnknown **this, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  BOOL v7; // esi
  IUnknown *v8; // rcx
  UINT v9; // ebp
  UINT v10; // r14d
  UINT v11; // r15d
  struct IViewSettings **v12; // rsi
  UINT v13; // ebp
  __int64 v14; // r8
  int *v15; // r9
  UINT v16; // ebp
  HMENU SubMenu; // r14
  UINT i; // eax
  UINT v19; // eax
  UINT v20; // ebx
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF

  v4 = CDefView::_ShowingView(this) == 0;
  v5 = (UINT *)&unk_180775280;
  v6 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v4);
    --v6;
  }
  while ( v6 );
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v7 = 1;
  v21 = 0LL;
  v8 = this[160];
  if ( v8 )
  {
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v8->lpVtbl->QueryInterface)(
           v8,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v21) >= 0;
  }
  if ( !(unsigned int)CDefView::_IsPositionedView((struct IViewSettings **)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView((struct IViewSettings **)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v10 = 0, !v7) )
  {
    v10 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v10);
  v11 = 8;
  if ( !v9 || CDefView::IsGroupView((CDefView *)(this + 50)) )
  {
    v12 = (struct IViewSettings **)(this + 169);
    v13 = 8;
    if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)this[169]) & 1) != 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v12 = (struct IViewSettings **)(this + 169);
  }
  v13 = 0;
LABEL_18:
  if ( v10 && !CDefView::IsGroupView((CDefView *)(this + 50)) || (IViewSettings_GetFolderFlags(*v12) & 4) == 0 )
  {
    v11 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v11);
  if ( ((_DWORD)this[108] & 0x40000) == 0 )
  {
    v16 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v16) )
    {
      EnableMenuItem(SubMenu, v16++, 0x401u);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u,
    v14,
    v15);
  if ( (IViewSettings_GetFolderFlags(*v12) & 0x20000) != 0 )
  {
    CDefView::ToggleHideFilenames((struct IViewSettings **)this);
  }
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !CDefView::IsGroupView((CDefView *)(this + 50))
    || (unsigned int)IViewSettings_GetViewMode(*v12) == 3 && ((_DWORD)this[108] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v19 = SHMenuIndexFromID((__int64)hMenu, 28722LL);
    v20 = v19;
    if ( v19 != -1 )
    {
      DeleteMenu(hMenu, v19 + 1, 0x400u);
      DeleteMenu(hMenu, v20, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v21);
}
