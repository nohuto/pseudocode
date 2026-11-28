/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800B7B54
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x180031E5C (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     CListViewHost_CreateInstance @ 0x1800AFEC0 (CListViewHost_CreateInstance.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B5DA0 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800B82F0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator() @ 0x180116AE8 (_lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x180231B70 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  int v3; // eax
  HRESULT Instance; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  IUnknown **v8; // rsi
  HRESULT v9; // eax
  int v10; // edx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  _QWORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v14[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v15; // [rsp+48h] [rbp-38h]
  const char *v16; // [rsp+50h] [rbp-30h]
  __int16 v17; // [rsp+58h] [rbp-28h]
  HWND v18; // [rsp+60h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+74h] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v18 = a2;
  *((_QWORD *)this + 80) = a2;
  *((_QWORD *)this + 84) = 0LL;
  *((_DWORD *)this + 166) = 0;
  *((_QWORD *)this + 82) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v13[0] = this;
  v13[1] = &v18;
  *(_QWORD *)v14 = retaddr;
  v15 = "shell\\shell32\\defview.cpp";
  v16 = "FileExplorer_DefViewWindowInit";
  v17 = 1409;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    1u,
    0x7Du);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&ppvOut);
  v3 = lambda_9f3ba3cbe9f8f84b5564fc47f26f9918_::operator()(v13);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)&ppvOut,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v14,
      (const struct DiagnosticsInfo *)ppv);
  if ( ppvOut )
    *((_DWORD *)ppvOut + 4) = v20;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 166) + 112LL))(
               *((_QWORD *)this + 166),
               *((_QWORD *)this + 80));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 166) + 304LL))(
                 *((_QWORD *)this + 166),
                 ((unsigned __int64)this + 352) & -(__int64)(this != 0LL),
                 (char *)this + 1336);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this, v5, v6)
      && Instance >= 0
      && !(unsigned int)CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) < 0 )
      {
        if ( (*((_DWORD *)this + 202) & 0x10000000) != 0
          || !(unsigned int)CDefView::_UseItemsView((struct IViewSettings **)this) )
        {
          v8 = (IUnknown **)((char *)this + 1240);
        }
        else
        {
          v8 = (IUnknown **)((char *)this + 1240);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0LL,
                       1u,
                       &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 155);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 202) |= 0x20000000u;
LABEL_18:
            v10 = *((_DWORD *)this + 312);
            if ( v10 )
              CDefView::SetTileWidth((CDefView *)((char *)this + 240), v10);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v8, (IUnknown *)this);
              Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v8)->lpVtbl[1].QueryInterface)(
                           *v8,
                           v18,
                           ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                           *((_QWORD *)this + 166));
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v8, (HWND *)this + 81);
                CDefView::_UpdateColors(this);
              }
            }
            ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v9 = CListViewHost_CreateInstance(
               *((struct IShellFolder2 **)this + 68),
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 91),
               v7,
               (void **)v8);
      }
      else
      {
        v8 = (IUnknown **)((char *)this + 1240);
        v9 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1240);
      }
      Instance = v9;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}
