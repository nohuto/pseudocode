/*
 * XREFs of ?AppendCFDAppRoots@CProperTreeHost@@AEAAXK@Z @ 0x18001E974
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18001FDF0 (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180125674 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18000E3E0 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x180017B2C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x18001EA84 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18001EC80 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x1800E3264 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::AppendCFDAppRoots(struct IShellItem **this, int a2)
{
  bool IsAppLocationsExpanded; // al
  int v5; // eax
  int v6; // edi
  struct IShellItem *v7; // rsi
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // rbx
  CProperTreeHost *v9; // rcx
  unsigned int EnumFlags; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
  {
    IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[52]->lpVtbl->GetAttributes)(
           this[52],
           this[69],
           32LL,
           a2 | (IsAppLocationsExpanded ? 2 : 0));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34C,
        (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v5,
        0);
  }
  if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
  {
    v6 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[70]) != 0 ? 2 : 0;
    v7 = this[52];
    GetAttributes = v7->lpVtbl->GetAttributes;
    EnumFlags = CProperTreeHost::_GetEnumFlags(v9);
    ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD, _QWORD))GetAttributes)(
      v7,
      this[70],
      EnumFlags,
      a2 | (unsigned int)v6,
      0LL);
  }
}
