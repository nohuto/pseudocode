/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     ReportNavigationRestriction
 *     SHCreateItemFromIDList
 *     SHILAliasTranslate
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExplorerBrowser::_BrowseToView(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  bool v8; // bl
  void *v9; // rcx
  int ShouldAllowAccessToFolder; // eax
  __int64 v11; // r8
  int v12; // eax
  struct TelemetryCorrelationVectorServiceProvider *v13; // rdi
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rdx
  __int64 v18; // rcx
  void *v19; // rbx
  __int64 (__fastcall *v20)(void *, _QWORD, const GUID *, GUID *, void **); // rsi
  int v21; // esi
  struct _DPA *v22; // rcx
  int v23; // eax
  PVOID v24; // rax
  int i; // edi
  struct _DPA *v26; // rcx
  int v27; // eax
  PVOID Ptr; // rax
  void *v29; // rcx
  bool v31; // [rsp+30h] [rbp-39h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-31h]
  LPITEMIDLIST v33; // [rsp+40h] [rbp-29h] BYREF
  char v34; // [rsp+48h] [rbp-21h]
  __int64 v35; // [rsp+50h] [rbp-19h] BYREF
  int v36; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  void *ppv; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v40; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = 0LL;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_48:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 15),
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v26 = (struct _DPA *)*((_QWORD *)this + 58);
        if ( v26 )
        {
          v27 = *(_DWORD *)v26;
        }
        else
        {
          v27 = 0;
          v26 = 0LL;
        }
        if ( i >= v27 )
        {
          break;
        }
        Ptr = DPA_GetPtr(v26, i);
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
        }
      }
    }
    goto LABEL_59;
  }
  v31 = 0;
  v35 = 0LL;
  if ( (int)NamespaceRestrictionHelper::GetHasNavigateRestrictions(this, &v31) >= 0 && v31 )
  {
    p_pv = &pv;
    v33 = 0LL;
    v34 = 1;
    v8 = (int)SHILAliasTranslate(Src, v7, 63, &v33) >= 0;
    if ( v34 )
    {
      v9 = *p_pv;
      *p_pv = v33;
      if ( v9 )
      {
        CoTaskMemFree(v9);
      }
    }
    if ( v8 )
    {
      Src = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList((LPCITEMIDLIST)Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    v31 = 0;
    ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                  (NamespaceRestrictionHelper *)&ppvOut,
                                  (struct IShellItem *)ppv,
                                  1u,
                                  &v31);
    v6 = ShouldAllowAccessToFolder;
    if ( ShouldAllowAccessToFolder >= 0 )
    {
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        386LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)ShouldAllowAccessToFolder);
    }
    if ( v6 >= 0 )
    {
      if ( !v31 )
      {
        v12 = ReportNavigationRestriction((struct IShellItem *)ppv, *((HWND *)this + 34), v11);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2593LL,
            (__int64)"shell\\shell32\\explorerbrowser.cpp",
            (const char *)(unsigned int)v12);
        }
        v6 = -2147024891;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2589LL,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make((volatile signed __int32 **)&v40, *((IUnknown **)this + 15));
      v36 = 0;
      v13 = v40;
      if ( v40 )
      {
        v14 = IUnknown_ProfferService(
                ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                (__int64)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                ((unsigned __int64)v40 + 40) & -(__int64)(v40 != 0LL),
                &v36);
        v15 = v36;
        if ( v14 < 0 )
        {
          v15 = 0;
        }
        v36 = v15;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents((IUnknown **)this) >= 0 )
      {
        v16 = *((_QWORD *)this + 151);
        v17 = ppv;
        *(_DWORD *)(v16 + 116) = 0;
        v18 = *(_QWORD *)(v16 + 96);
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 24LL))(v18, v17);
        }
      }
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      v19 = ppv;
      v20 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v6 = v20(v19, *((_QWORD *)this + 49), &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( !*((_QWORD *)this + 58) )
        {
          goto LABEL_39;
        }
        v21 = 0;
        do
        {
          v22 = (struct _DPA *)*((_QWORD *)this + 58);
          if ( v22 )
          {
            v23 = *(_DWORD *)v22;
          }
          else
          {
            v23 = 0;
          }
          if ( v21 >= v23 )
          {
            break;
          }
          v24 = DPA_GetPtr(v22, v21);
          if ( v24 )
          {
            v6 = (*(__int64 (__fastcall **)(PVOID, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   Src);
          }
          ++v21;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
LABEL_39:
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, Src, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(this, (struct IShellFolder *)ppvOut, (const ITEMIDLIST *)Src, a3, v13);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
          {
            CExplorerBrowser::_NavigateNotifySuccess(this);
          }
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v36 )
      {
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          (__int64)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL,
          &v36);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( v13 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v13);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
  if ( v6 < 0 )
  {
    goto LABEL_48;
  }
LABEL_59:
  v29 = pv;
  pv = 0LL;
  if ( v29 )
  {
    CoTaskMemFree(v29);
  }
  return (unsigned int)v6;
}
