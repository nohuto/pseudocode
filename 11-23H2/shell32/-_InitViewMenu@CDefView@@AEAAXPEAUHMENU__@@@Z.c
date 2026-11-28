/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180381CF0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1805693E0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180016610 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800AF7D0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D9224 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B399A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801B3B28 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801B3C2C (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x180376A98 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037E930 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EC2C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EF10 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F4D4 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380254 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_InitViewMenu(IUnknown **this, HMENU hMenu)
{
  UINT v4; // r14d
  UINT *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r8
  BOOL v8; // esi
  IUnknown *v9; // rcx
  UINT v10; // ebp
  UINT v11; // r14d
  UINT v12; // r15d
  struct IViewSettings **v13; // rsi
  UINT v14; // ebp
  UINT v15; // ebp
  HMENU SubMenu; // r14
  UINT i; // eax
  UINT v18; // eax
  UINT v19; // ebx
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF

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
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu, v7);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v8 = 1;
  v20 = 0LL;
  v9 = this[160];
  if ( v9 )
    v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
           v9,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v20) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v10 = 0, !v8) )
  {
    v10 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v10);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v11 = 0, !v8) )
  {
    v11 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v11);
  v12 = 8;
  if ( !v10 || (unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
  {
    v13 = (struct IViewSettings **)(this + 169);
    v14 = 8;
    if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)this[169]) & 1) != 0 )
      goto LABEL_18;
  }
  else
  {
    v13 = (struct IViewSettings **)(this + 169);
  }
  v14 = 0;
LABEL_18:
  if ( v11 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (IViewSettings_GetFolderFlags(*v13) & 4) == 0 )
  {
    v12 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v14);
  CheckMenuItem(hMenu, 0x7074u, v12);
  if ( ((_DWORD)this[108] & 0x40000) == 0 )
  {
    v15 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v15) )
      EnableMenuItem(SubMenu, v15++, 0x401u);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  if ( (IViewSettings_GetFolderFlags(*v13) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames((struct IViewSettings **)this);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (unsigned int)IViewSettings_GetViewMode(*v13) == 3 && ((_DWORD)this[108] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v18 = SHMenuIndexFromID(hMenu, 28722LL);
    v19 = v18;
    if ( v18 != -1 )
    {
      DeleteMenu(hMenu, v18 + 1, 0x400u);
      DeleteMenu(hMenu, v19, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
}
