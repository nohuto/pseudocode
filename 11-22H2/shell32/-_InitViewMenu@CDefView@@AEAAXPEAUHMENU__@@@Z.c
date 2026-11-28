/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F97C
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180382510 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180569CC0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800079E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800702AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QEAAX_N.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800757E0 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D49EC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B352A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801B36B8 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801B37BC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1803772A8 (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F150 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F44C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037F730 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037FCF4 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180380A74 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_InitViewMenu(IUnknown **this, HMENU hmenu)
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
  UINT v14; // ebp
  HMENU SubMenu; // r14
  UINT i; // eax
  UINT v17; // eax
  UINT v18; // ebx
  __int64 v19; // [rsp+20h] [rbp-38h] BYREF

  v4 = CDefView::_ShowingView(this) == 0;
  v5 = (UINT *)&unk_180774F50;
  v6 = 20LL;
  do
  {
    EnableMenuItem(hmenu, *v5++, v4);
    --v6;
  }
  while ( v6 );
  CDefView::_InitViewMenuViews((CDefView *)this, hmenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hmenu);
  CDefView::_InitSortByMenu((CDefView *)this, hmenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hmenu);
  v7 = 1;
  v19 = 0LL;
  v8 = this[160];
  if ( v8 )
    v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v8->lpVtbl->QueryInterface)(
           v8,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v19) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hmenu, 0x7071u, v9);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[108] & 0x40000) == 0
    || (v10 = 0, !v7) )
  {
    v10 = 1;
  }
  EnableMenuItem(hmenu, 0x7074u, v10);
  v11 = 8;
  if ( !v9 || (unsigned int)CDefView::IsGroupView((CDefView *)(this + 50)) )
  {
    v12 = (struct IViewSettings **)(this + 169);
    v13 = 8;
    if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)this[169]) & 1) != 0 )
      goto LABEL_18;
  }
  else
  {
    v12 = (struct IViewSettings **)(this + 169);
  }
  v13 = 0;
LABEL_18:
  if ( v10 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (IViewSettings_GetFolderFlags(*v12) & 4) == 0 )
  {
    v11 = 0;
  }
  CheckMenuItem(hmenu, 0x7071u, v13);
  CheckMenuItem(hmenu, 0x7074u, v11);
  if ( ((_DWORD)this[108] & 0x40000) == 0 )
  {
    v14 = 0;
    SubMenu = GetSubMenu(hmenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v14) )
      EnableMenuItem(SubMenu, v14++, 0x401u);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u);
  if ( (IViewSettings_GetFolderFlags(*v12) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames((struct IViewSettings **)this);
  DeleteMenu(hmenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 50))
    || (unsigned int)IViewSettings_GetViewMode(*v12) == 3 && ((_DWORD)this[108] & 0x20000000) != 0 )
  {
    DeleteMenu(hmenu, 0x7053u, 0);
    DeleteMenu(hmenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v17 = SHMenuIndexFromID(hmenu, 28722LL);
    v18 = v17;
    if ( v17 != -1 )
    {
      DeleteMenu(hmenu, v17 + 1, 0x400u);
      DeleteMenu(hmenu, v18, 0x400u);
    }
  }
  _SHPrettyMenu(hmenu);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v19);
}
