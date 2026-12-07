/*
 * XREFs of ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::CreateInnerObject(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct IUnknown **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(void *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v7)(void *, GUID *, __int64 *); // rbx
  int updated; // eax
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *((_DWORD *)this + 14) = 1;
  v4 = FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const near * const g_szBanner1>((void **)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v13 = 0LL;
  v6 = (__int64 (__fastcall ***)(void *, GUID *, __int64 *))*a2;
  v7 = **v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  updated = v7(v6, &GUID_b8c7036c_8d15_456d_84f5_82fb5b1ae6a5, &v13);
  v5 = updated;
  if ( updated < 0 )
  {
    v11 = 63LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_6;
  }
  updated = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
  v5 = updated;
  if ( updated < 0 )
  {
    v11 = 65LL;
    goto LABEL_12;
  }
  updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (__int64)this + 64,
              v9,
              (unsigned __int8 *)this + 56,
              &v12);
  v5 = updated;
  if ( updated < 0 )
  {
    v11 = 66LL;
    goto LABEL_12;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v5;
}
