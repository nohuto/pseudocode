/*
 * XREFs of ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z
 *     ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 *     ?GetBannerId@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAPEBGW4TemplateVersion@2345@@Z
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::LayoutInitialized(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  char *v2; // r14
  __int64 v3; // rcx
  __int64 Parent; // rax
  const unsigned __int16 *BannerId; // rax
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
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
  int *v21; // rdi
  __int64 v22; // r8
  int *v23; // r9
  const unsigned __int16 *v24; // rax
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  struct IShellFolder *v29; // [rsp+20h] [rbp-30h] BYREF
  struct Microsoft::Windows::FileExplorer::Banners::BannerData *v30; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  char *v32; // [rsp+38h] [rbp-18h] BYREF
  int v33; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (char *)this - 232;
  DirectUI::Element::SetLayoutPos((__int64)this - 232, 4294967293LL);
  if ( !*((_BYTE *)this + 44) )
  {
    Parent = DirectUI::Element::GetParent((__int64)v2);
    if ( Parent )
    {
      if ( v2 )
      {
        DirectUI::Element::AddListener(Parent, (__int64)this + 8);
      }
      else
      {
        DirectUI::Element::AddListener(Parent, 0LL);
      }
      *((_BYTE *)this + 44) = 1;
    }
  }
  BannerId = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v3, *((_DWORD *)this + 12));
  v6 = StrToID((__int64)BannerId);
  Descendent = DirectUI::Element::FindDescendent((__int64)v2, v6);
  v8 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(Descendent);
  if ( v8 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(v8, 2);
  }
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(v9);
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
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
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
        138LL,
        (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_16;
    }
    v29 = 0LL;
    v13 = ppvOut;
    v14 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellFolder **))(*(_QWORD *)ppvOut + 40LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
    v15 = v14(v13, &GUID_000214e6_0000_0000_c000_000000000046, &v29);
    BannerDataForFolder = v15;
    if ( v15 < 0 )
    {
      v19 = 140LL;
    }
    else
    {
      Instance = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetInstance();
      if ( !Instance )
      {
        BannerDataForFolder = -2147024882;
        v20 = 2147942414LL;
        v19 = 145LL;
        goto LABEL_24;
      }
      BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerDataForFolder(
                              Instance,
                              (IUnknown *)v29,
                              &v30);
      if ( BannerDataForFolder < 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
LABEL_16:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        return (unsigned int)BannerDataForFolder;
      }
      v21 = (int *)v30;
      if ( *(_DWORD *)v30 == *((_DWORD *)this + 12) )
      {
LABEL_28:
        v24 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::GetBannerId(v17, *((_DWORD *)this + 12));
        v25 = StrToID((__int64)v24);
        v26 = DirectUI::Element::FindDescendent((__int64)v2, v25);
        v27 = element_cast<Microsoft::Windows::FileExplorer::Banners::BannerBase>(v26);
        v28 = v27;
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64, struct Microsoft::Windows::FileExplorer::Banners::BannerData **))(*(_QWORD *)v27 + 384LL))(
            v27,
            &v30);
          if ( !*(_QWORD *)((char *)this + 36)
            || *((_DWORD *)this + 9) >= (int)v30 && *((_DWORD *)this + 10) >= SHIDWORD(v30) )
          {
            v32 = v2;
            v33 = 0;
            DirectUI::Element::StartDefer((__int64)v2, (__int64)&v33);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 376LL))(v28, v21) >= 0 )
            {
              DirectUI::Element::SetLayoutPos((__int64)v2, 1LL);
            }
            DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        BannerDataForFolder = 0;
        goto LABEL_16;
      }
      v15 = DirectUI::Element::RemoveAll((__int64)v2);
      BannerDataForFolder = v15;
      if ( v15 >= 0 )
      {
        *((_DWORD *)this + 12) = 0;
        BannerDataForFolder = Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(
                                (__int64)v2,
                                *v21,
                                v22,
                                v23);
        if ( BannerDataForFolder < 0 )
        {
          goto LABEL_15;
        }
        goto LABEL_28;
      }
      v19 = 151LL;
    }
    v20 = (unsigned int)v15;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)v20);
    goto LABEL_15;
  }
  LODWORD(v30) = 1;
  BannerTelemetry::BannerSuppressed<unsigned int>((struct tagSIZE *)&v30);
  return 2147943660LL;
}
