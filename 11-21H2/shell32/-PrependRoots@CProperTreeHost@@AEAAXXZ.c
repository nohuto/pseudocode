/*
 * XREFs of ?PrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180006D70
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18007DDE8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180006CC0 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18000715C (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180007F04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegration@@@details@wil@@QEAAX_N.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18003CD20 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18003D2F0 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180043FDC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18004FB0C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::PrependRoots(struct IShellItem **this)
{
  int appended; // eax
  bool IsAppLocationsExpanded; // al
  int v4; // eax
  bool ItemExpandedState; // al
  struct IShellItem *v6; // rsi
  unsigned int v7; // edi
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rbx
  CProperTreeHost *v9; // rcx
  unsigned int EnumFlags; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  appended = CProperTreeHost::_AppendHomeRoot((CProperTreeHost *)this);
  if ( appended < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x359,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)appended,
      v11);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegration>::GetImpl'::`2'::impl,
    0LL);
  if ( (int)CProperTreeHost::_MaybeGetAppLocations((CProperTreeHost *)this) >= 0 )
  {
    IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl->GetAttributes)(
           this[52],
           this[69],
           32LL,
           IsAppLocationsExpanded ? 2 : 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x364,
        (unsigned int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v4,
        0);
  }
  if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
  {
    ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[70]);
    v6 = this[52];
    v7 = ItemExpandedState ? 2 : 0;
    GetAttributes = v6->lpVtbl->GetAttributes;
    EnumFlags = CProperTreeHost::_GetEnumFlags(v9);
    ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD, _QWORD))GetAttributes)(
      v6,
      this[70],
      EnumFlags,
      v7,
      0LL);
  }
}
