/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180040C00
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x180040E90 (-ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@.c)
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z @ 0x180040FDC (-GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x180040FF8 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x18004111C (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x1800414E8 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18004AEA4 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1806AEB18 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1806B0EF4 (-AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x1806B1BE4 (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *v2; // r14
  __int64 v3; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::IElementListener *v5; // rdx
  __int64 BannerId; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v10; // rcx
  char BoolValueFromHKCUHKLM; // bl
  HRESULT v12; // eax
  int BannerDataForFolder; // ebx
  void *v14; // rbx
  __int64 (__fastcall *v15)(void *, GUID *, struct IShellFolder **); // rdi
  int v16; // eax
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *Instance; // rax
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v22; // rdi
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  struct IShellFolder *v28; // [rsp+20h] [rbp-30h] BYREF
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v29; // [rsp+28h] [rbp-28h] BYREF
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
      if ( v2 )
        v5 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 8);
      else
        v5 = 0LL;
      DirectUI::Element::AddListener(Parent, v5);
      *((_BYTE *)this + 44) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v3, *((unsigned int *)this + 12));
  v7 = StrToID(BannerId);
  Descendent = DirectUI::Element::FindDescendent(v2, v7);
  v9 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v9 )
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v9, 2LL);
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v10);
  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                            L"ShowSyncProviderNotifications",
                            1);
  if ( BoolValueFromHKCUHKLM != byte_180826718 )
  {
    AcquireSRWLockExclusive(&stru_180826720);
    byte_180826718 = BoolValueFromHKCUHKLM;
    FileExplorerTelemetry::ShowBanners<bool &>(&byte_180826718);
    ReleaseSRWLockExclusive(&stru_180826720);
  }
  if ( BoolValueFromHKCUHKLM )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
    v12 = IUnknown_QueryService(
            *((IUnknown **)this - 2),
            &IID_IFolderView,
            &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
            &ppvOut);
    BannerDataForFolder = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v12,
        (int)v28);
      goto LABEL_16;
    }
    v28 = 0LL;
    v14 = ppvOut;
    v15 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v16 = v15(v14, &GUID_000214e6_0000_0000_c000_000000000046, &v28);
    BannerDataForFolder = v16;
    if ( v16 < 0 )
    {
      v20 = 140LL;
    }
    else
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( !Instance )
      {
        BannerDataForFolder = -2147024882;
        v21 = 2147942414LL;
        v20 = 145LL;
        goto LABEL_24;
      }
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              v28,
                              &v29);
      if ( BannerDataForFolder < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
LABEL_16:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
        return (unsigned int)BannerDataForFolder;
      }
      v22 = v29;
      if ( *(_DWORD *)v29 == *((_DWORD *)this + 12) )
      {
LABEL_28:
        v23 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v18, *((unsigned int *)this + 12));
        v24 = StrToID(v23);
        v25 = DirectUI::Element::FindDescendent(v2, v24);
        v26 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v25);
        v27 = v26;
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v26 + 384LL))(
            v26,
            &v29);
          if ( !*(_QWORD *)((char *)this + 36)
            || *((_DWORD *)this + 9) >= (int)v29 && *((_DWORD *)this + 10) >= SHIDWORD(v29) )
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
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
        BannerDataForFolder = 0;
        goto LABEL_16;
      }
      v16 = DirectUI::Element::RemoveAll(v2);
      BannerDataForFolder = v16;
      if ( v16 >= 0 )
      {
        *((_DWORD *)this + 12) = 0;
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                v2,
                                *(unsigned int *)v22);
        if ( BannerDataForFolder < 0 )
          goto LABEL_15;
        goto LABEL_28;
      }
      v20 = 151LL;
    }
    v21 = (unsigned int)v16;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)v21,
      (int)v28);
    goto LABEL_15;
  }
  LODWORD(v29) = 1;
  BannerTelemetry::BannerSuppressed<unsigned int>(&v29);
  return 2147943660LL;
}
