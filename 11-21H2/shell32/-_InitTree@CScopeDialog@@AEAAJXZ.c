/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18024DA68
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18024E614 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$SafeRelease@UIShellItemFilter@@@@YAXPEAPEAUIShellItemFilter@@@Z @ 0x180249AA0 (--$SafeRelease@UIShellItemFilter@@@@YAXPEAPEAUIShellItemFilter@@@Z.c)
 *     _lambda_2eb7af5378560deced82a4570be2cf35_::operator() @ 0x180249BF4 (_lambda_2eb7af5378560deced82a4570be2cf35_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180249F5C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x18024A010 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x18024C360 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x18024D478 (-_GetEnumFlags@CScopeDialog@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  int v5; // eax
  HWND *v6; // r14
  CScopeDialog *v7; // rcx
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12[2]; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+4Ch] [rbp-Dh]
  unsigned int v14[2]; // [rsp+50h] [rbp-9h] BYREF
  const char *v15; // [rsp+58h] [rbp-1h]
  const char *v16; // [rsp+60h] [rbp+7h]
  __int16 v17; // [rsp+68h] [rbp+Fh]
  struct IShellItemFilter *v18; // [rsp+70h] [rbp+17h] BYREF
  void *v19; // [rsp+78h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+88h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v19 = this;
        *(_QWORD *)v14 = retaddr;
        v15 = "shell\\shell32\\scopedialog.cpp";
        v16 = "ScopeDialog_NSCInit";
        v17 = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          1u,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
        v5 = lambda_2eb7af5378560deced82a4570be2cf35_::operator()((__int64)&v19);
        if ( v5 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v5,
            (__int64)v12,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)v14);
        if ( *(_QWORD *)v12 )
          *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
              goto LABEL_22;
            v8 = CScopeDialog::_GetEnumFlags(v7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v18);
              if ( Instance >= 0 )
              {
                v19 = 0LL;
                CreateScopeTreeRootFilter(v8, *((_DWORD *)this + 22), &v19);
                Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD, __int64, void *))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v18,
                             v8,
                             2LL,
                             v19);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemFilter *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v18,
                               0LL);
                SafeRelease<IShellItemFilter>((__int64 *)&v19);
                ((void (__fastcall *)(struct IShellItemFilter *))v18->lpVtbl->Release)(v18);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) == 0 )
                  goto LABEL_22;
                Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                if ( Instance >= 0 )
                {
                  v18 = 0LL;
                  CreateSubQueryRootFilter(v9, *((IUnknown **)this + 23), &v18);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v18);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IShellItemFilter>((__int64 *)&v18);
                  if ( Instance >= 0 )
                  {
LABEL_22:
                    v10 = *((_QWORD *)this + 17);
                    if ( v10 )
                      return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             this);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
