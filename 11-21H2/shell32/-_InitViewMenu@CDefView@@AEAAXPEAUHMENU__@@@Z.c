/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E0B0
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180240C70 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804B2A48 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800057C0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E7F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800B72B0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180163E5E (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1802344F8 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D494 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D790 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023DE64 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E418 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18023F190 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18023F1D8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18024321C (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  BOOL v7; // esi
  struct IViewSettings *v8; // rcx
  UINT v9; // ebp
  bool v10; // zf
  UINT v11; // esi
  UINT v12; // r14d
  UINT v13; // ebp
  UINT v14; // esi
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v17; // eax
  UINT v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF

  v4 = CDefView::_ShowingView((CDefView *)this) == 0;
  v5 = (UINT *)&unk_1806A8B90;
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
  v19 = 0LL;
  v8 = this[157];
  if ( v8 )
    v7 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v8)(
           v8,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[101] & 0x40000) == 0
    || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[101] & 0x40000) == 0
    || (v10 = !v7, v11 = 0, v10) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (v13 = 8, (IViewSettings_GetFolderFlags(this[166]) & 1) == 0) )
  {
    v13 = 0;
  }
  if ( v11 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (IViewSettings_GetFolderFlags(this[166]) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v13);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((_DWORD)this[101] & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  if ( (IViewSettings_GetFolderFlags(this[166]) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames(this);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (unsigned int)IViewSettings_GetViewMode(this[166]) == 3 && ((_DWORD)this[101] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v17 = SHMenuIndexFromID(hMenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hMenu, v17 + 1, 0x400u);
      DeleteMenu(hMenu, v18, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
}
