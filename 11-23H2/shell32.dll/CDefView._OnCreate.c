/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ
 *     ?_UpdateColors@CDefView@@AEAAXXZ
 *     ?_UseItemsView@CDefView@@AEAAHXZ
 *     ?CanDisplayXamlView@CDefView@@UEAAHXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetTileWidth@CDefView@@UEAAJH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()
 *     CListViewHost_CreateInstance
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  int *v3; // r9
  int v4; // eax
  HRESULT v5; // edi
  IUnknown **v6; // rsi
  HRESULT v7; // eax
  HRESULT Instance; // eax
  unsigned int v9; // edx
  __int64 *v11[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v12[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v13; // [rsp+48h] [rbp-38h]
  const char *v14; // [rsp+50h] [rbp-30h]
  __int16 v15; // [rsp+58h] [rbp-28h]
  HWND v16; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v18; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = a2;
  *((_QWORD *)this + 87) = a2;
  *((_QWORD *)this + 91) = 0LL;
  *((_DWORD *)this + 180) = 0;
  *((_QWORD *)this + 89) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v11[0] = (__int64 *)this;
  v11[1] = (__int64 *)&v16;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
  v14 = "FileExplorer_DefViewWindowInit";
  v15 = 1526;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Du,
    v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ppvOut);
  v4 = lambda_4df9d8508b95cf2a9175b19b1e8087ae_::operator()(v11);
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)&ppvOut,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v12);
  }
  if ( ppvOut )
  {
    *((_DWORD *)ppvOut + 4) = v18;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 169) + 112LL))(
         *((_QWORD *)this + 169),
         *((_QWORD *)this + 87));
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 169) + 304LL))(
           *((_QWORD *)this + 169),
           ((unsigned __int64)this + 352) & -(__int64)(this != 0LL),
           (char *)this + 1360);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this) && v5 >= 0 && !CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) >= 0 )
      {
        v6 = (IUnknown **)((char *)this + 1264);
        v7 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1264);
LABEL_23:
        v5 = v7;
        goto LABEL_24;
      }
      if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
      {
        goto LABEL_21;
      }
      if ( !*((_QWORD *)this + 78) && CDefView::CanDisplayXamlView((CDefView *)((char *)this + 408)) )
      {
        v6 = (IUnknown **)((char *)this + 1264);
        Instance = CoCreateInstance(
                     &GUID_2aa9162e_c906_4dd9_ad0b_3d24a8eef5a0,
                     0LL,
                     1u,
                     &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                     (LPVOID *)this + 158);
        v5 = Instance;
        if ( Instance >= 0 )
        {
          *((_DWORD *)this + 216) |= 0x20000000u;
          *((_BYTE *)this + 1896) = 1;
LABEL_24:
          v9 = *((_DWORD *)this + 318);
          if ( v9 )
          {
            CDefView::SetTileWidth((CDefView *)((char *)this + 240), v9);
          }
          if ( v5 >= 0 )
          {
            IUnknown_SetSite(*v6, (IUnknown *)this);
            v5 = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v6)->lpVtbl[1].QueryInterface)(
                   *v6,
                   v16,
                   ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                   *((_QWORD *)this + 169));
            if ( v5 >= 0 )
            {
              IUnknown_GetWindow(*v6, (HWND *)this + 88);
              CDefView::_UpdateColors(this);
            }
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
          return (__int64)v5 >> 31;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1573LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)Instance);
      }
      if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
      {
LABEL_21:
        v6 = (IUnknown **)((char *)this + 1264);
      }
      else
      {
        v6 = (IUnknown **)((char *)this + 1264);
        v5 = CoCreateInstance(
               &CLSID_ItemsView,
               0LL,
               1u,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (LPVOID *)this + 158);
        if ( v5 >= 0 )
        {
          *((_DWORD *)this + 216) |= 0x20000000u;
          goto LABEL_24;
        }
      }
      v7 = CListViewHost_CreateInstance(
             *((struct IShellFolder2 **)this + 75),
             *((struct _ITEMIDLIST_ABSOLUTE **)this + 98),
             &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
             (void **)v6);
      goto LABEL_23;
    }
  }
  return (__int64)v5 >> 31;
}
