/*
 * XREFs of ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802DFB38 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1802E0308 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBF00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18022B964 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z @ 0x1802DAD14 (-GetHasNavigateRestrictions@NamespaceRestrictionHelper@@QEAAJPEA_N@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1802DF064 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ @ 0x1802E04A8 (-_CancelCurrentView@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1802E0DDC (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1802E11D0 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802E28CC (-_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ReportNavigationRestriction @ 0x1802E31A0 (ReportNavigationRestriction.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExplorerBrowser::_BrowseToView(CExplorerBrowser *this, ITEMIDLIST *Src, int a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  bool v8; // bl
  void *v9; // rcx
  int ShouldNavigateToFolder; // eax
  int v11; // eax
  struct TelemetryCorrelationVectorServiceProvider *v12; // rdi
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rax
  void *v16; // rdx
  __int64 v17; // rcx
  void *v18; // rbx
  __int64 (__fastcall *v19)(void *, _QWORD, const GUID *, GUID *, void **); // rsi
  int v20; // esi
  struct _DPA *v21; // rcx
  int v22; // eax
  PVOID v23; // rax
  int i; // edi
  struct _DPA *v25; // rcx
  int v26; // eax
  PVOID Ptr; // rax
  void *v28; // rcx
  bool v30; // [rsp+30h] [rbp-39h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-31h]
  struct _ITEMIDLIST_ABSOLUTE *v32; // [rsp+40h] [rbp-29h] BYREF
  char v33; // [rsp+48h] [rbp-21h]
  __int64 v34; // [rsp+50h] [rbp-19h] BYREF
  int v35; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  void *ppv; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v39; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  pv = 0LL;
  if ( *((_DWORD *)this + 110) )
  {
    v6 = -2147024726;
LABEL_45:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 15),
           (const GUID *const)&SID_NavigationErrorSink,
           &GUID_ea00a428_c4f6_4215_82c1_48e5f175d0d8,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    if ( *((_QWORD *)this + 58) )
    {
      for ( i = 0; ; ++i )
      {
        v25 = (struct _DPA *)*((_QWORD *)this + 58);
        v26 = v25 ? *(_DWORD *)v25 : 0;
        if ( i >= v26 )
          break;
        Ptr = DPA_GetPtr(v25, i);
        if ( Ptr )
          (*(void (__fastcall **)(PVOID, ITEMIDLIST *))(*(_QWORD *)Ptr + 48LL))(Ptr, Src);
      }
    }
    goto LABEL_56;
  }
  v30 = 0;
  v34 = 0LL;
  if ( (int)NamespaceRestrictionHelper::GetHasNavigateRestrictions(this, &v30) >= 0 && v30 )
  {
    p_pv = &pv;
    v32 = 0LL;
    v33 = 1;
    v8 = (int)SHILAliasTranslate(Src, v7, 31, &v32) >= 0;
    if ( v33 )
    {
      v9 = *p_pv;
      *p_pv = v32;
      if ( v9 )
        CoTaskMemFree(v9);
    }
    if ( v8 )
      Src = (ITEMIDLIST *)pv;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(Src, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    ShouldNavigateToFolder = NamespaceRestrictionHelper::ShouldNavigateToFolder(
                               (NamespaceRestrictionHelper *)&ppvOut,
                               (struct IShellItem *)ppv,
                               &v30);
    v6 = ShouldNavigateToFolder;
    if ( ShouldNavigateToFolder >= 0 )
    {
      if ( !v30 )
      {
        v11 = ReportNavigationRestriction((struct IShellItem *)ppv);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA18,
            (int)"shell\\shell32\\explorerbrowser.cpp",
            (const char *)(unsigned int)v11);
        v6 = -2147024891;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA14,
        (int)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)ShouldNavigateToFolder);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 >= 0 )
    {
      TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v39, *((IUnknown **)this + 15));
      v35 = 0;
      v12 = v39;
      if ( v39 )
      {
        v13 = IUnknown_ProfferService(
                ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
                (char *)v39 + 40,
                &v35);
        v14 = v35;
        if ( v13 < 0 )
          v14 = 0;
        v35 = v14;
      }
      if ( (int)CExplorerBrowser::_EnsureTrackEvents(this) >= 0 )
      {
        v15 = *((_QWORD *)this + 151);
        v16 = ppv;
        *(_DWORD *)(v15 + 116) = 0;
        v17 = *(_QWORD *)(v15 + 96);
        if ( v17 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v17 + 24LL))(v17, v16);
      }
      *((_DWORD *)this + 110) = 1;
      ppvOut = 0LL;
      v18 = ppv;
      v19 = *(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      v6 = v19(v18, *((_QWORD *)this + 49), &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( !*((_QWORD *)this + 58) )
          goto LABEL_36;
        v20 = 0;
        do
        {
          v21 = (struct _DPA *)*((_QWORD *)this + 58);
          if ( v21 )
            v22 = *(_DWORD *)v21;
          else
            v22 = 0;
          if ( v20 >= v22 )
            break;
          v23 = DPA_GetPtr(v21, v20);
          if ( v23 )
            v6 = (*(__int64 (__fastcall **)(PVOID, ITEMIDLIST *))(*(_QWORD *)v23 + 24LL))(v23, Src);
          ++v20;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
LABEL_36:
          v6 = CExplorerBrowser::_TryBrowseToSameView(this, (const struct _ITEMIDLIST_ABSOLUTE *)Src, a3);
          if ( v6 < 0 )
          {
            CExplorerBrowser::_CancelCurrentView(this);
            v6 = CExplorerBrowser::_SwitchView(
                   this,
                   (struct IShellFolder *)ppvOut,
                   (const struct _ITEMIDLIST_ABSOLUTE *)Src,
                   a3,
                   v12);
          }
          *(_QWORD *)((char *)this + 436) = 0LL;
          if ( v6 >= 0 )
            CExplorerBrowser::_NavigateNotifySuccess(this);
        }
      }
      *((_DWORD *)this + 110) = 0;
      if ( v35 )
        IUnknown_ProfferService(
          ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
          &GUID_2e228ba3_ea25_4378_97b6_d574faeba356,
          0LL,
          &v35);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
      if ( v12 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v12);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
  if ( v6 < 0 )
    goto LABEL_45;
LABEL_56:
  v28 = pv;
  pv = 0LL;
  if ( v28 )
    CoTaskMemFree(v28);
  return (unsigned int)v6;
}
