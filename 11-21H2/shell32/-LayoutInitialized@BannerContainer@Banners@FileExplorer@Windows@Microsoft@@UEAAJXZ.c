/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180027810
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180006004 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180006340 (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180027D7C (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x180027DB0 (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180027DCC (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180037AC8 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1805FCB38 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1805FEB54 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x1805FF830 (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  __int64 BannerId; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v8; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v9; // rcx
  char BoolValueFromHKCUHKLM; // bl
  HRESULT v11; // eax
  int BannerDataForFolder; // ebx
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, struct IShellFolder **); // rdi
  int v15; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rdi
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v28; // [rsp+20h] [rbp-30h] BYREF
  struct IShellFolder *v29; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v31; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232);
  DirectUI::Element::SetLayoutPos(
    (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 232),
    -3);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent(v2);
    if ( Parent )
    {
      DirectUI::Element::AddListener(
        Parent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL)));
      *((_BYTE *)this + 44) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v3, *((unsigned int *)this + 12));
  v6 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(v2, v6);
  v8 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v8 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v8, 2LL);
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v9);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ShowSyncProviderNotifications",
                            1);
  if ( BoolValueFromHKCUHKLM != byte_180757680 )
  {
    wil::AcquireSRWLockExclusive(&v28, &qword_180757688);
    byte_180757680 = BoolValueFromHKCUHKLM;
    FileExplorerTelemetry::ShowBanners<bool &>(&byte_180757680);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v28);
  }
  if ( BoolValueFromHKCUHKLM )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
    v11 = IUnknown_QueryService(
            *((IUnknown **)this - 2),
            &IID_IFolderView,
            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
            &ppvOut);
    BannerDataForFolder = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v11,
        (int)v28);
      goto LABEL_14;
    }
    v29 = 0LL;
    v13 = ppvOut;
    v14 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v15 = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v29);
    BannerDataForFolder = v15;
    if ( v15 >= 0 )
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( !Instance )
      {
        BannerDataForFolder = -2147024882;
        v20 = 2147942414LL;
        v19 = 145LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)v20,
          (int)v28);
        goto LABEL_13;
      }
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              (IUnknown *)v29,
                              &v28);
      if ( BannerDataForFolder < 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_14:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
        return (unsigned int)BannerDataForFolder;
      }
      v21 = *((unsigned int *)this + 12);
      v22 = v28;
      if ( *(_DWORD *)v28 != (_DWORD)v21 )
      {
        v15 = DirectUI::Element::RemoveAll(v2);
        BannerDataForFolder = v15;
        if ( v15 < 0 )
        {
          v19 = 151LL;
          goto LABEL_22;
        }
        *((_DWORD *)this + 12) = 0;
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                v2,
                                *(unsigned int *)v22);
        if ( BannerDataForFolder < 0 )
          goto LABEL_13;
        v21 = *((unsigned int *)this + 12);
      }
      v23 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v17, v21);
      v24 = StrToID(v23);
      v25 = DirectUI::Element::FindDescendent(v2, v24);
      v26 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v25);
      v27 = v26;
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v26 + 384LL))(
          v26,
          &v28);
        if ( !*(_QWORD *)((char *)this + 36)
          || *((_DWORD *)this + 9) >= (int)v28 && *((_DWORD *)this + 10) >= SHIDWORD(v28) )
        {
          v31 = v2;
          v32 = 0;
          DirectUI::Element::StartDefer(v2, &v32);
          if ( (*(int (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData *))(*(_QWORD *)v27 + 376LL))(
                 v27,
                 v22) >= 0 )
            DirectUI::Element::SetLayoutPos(v2, 1);
          DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v31);
        }
      }
      BannerDataForFolder = 0;
      goto LABEL_13;
    }
    v19 = 140LL;
LABEL_22:
    v20 = (unsigned int)v15;
    goto LABEL_23;
  }
  LODWORD(v28) = 1;
  BannerTelemetry::BannerSuppressed<unsigned int>(&v28);
  return 2147943660LL;
}
