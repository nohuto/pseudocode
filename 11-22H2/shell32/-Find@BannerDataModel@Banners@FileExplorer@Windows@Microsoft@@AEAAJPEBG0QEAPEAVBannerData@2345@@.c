/*
 * XREFs of ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x1806B388C
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180045EC8 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E148 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18024E148.c)
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x1806B3AC0 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1806B49F8 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Find(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Microsoft::Windows::FileExplorer::Banners::BannerData **const a4)
{
  RTL_SRWLOCK *v8; // r15
  struct ISyncRootManager *v9; // rdi
  Microsoft::Windows::FileExplorer::Banners::BannerDataModel *v10; // rcx
  unsigned int v11; // ebx
  Microsoft::Windows::FileExplorer::Banners::BannerData **Ptr; // rbx
  Microsoft::Windows::FileExplorer::Banners::BannerData **v13; // r14
  struct ISyncRootManager *ppv; // [rsp+30h] [rbp-28h] BYREF
  struct ISyncRootManager *v16; // [rsp+38h] [rbp-20h] BYREF
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  *a4 = 0LL;
  v8 = (RTL_SRWLOCK *)((unsigned __int64)&this[11] & -(__int64)(TryAcquireSRWLockShared(this + 11) != 0));
  v17 = v8;
  if ( v8 )
  {
    ppv = 0LL;
    CoCreateInstance(
      &GUID_f324e4f9_8496_40b2_a1ff_9617c1c9affe,
      0LL,
      1u,
      &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
      (LPVOID *)&ppv);
    v9 = ppv;
    ppv = 0LL;
    v16 = v9;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    if ( v9 )
    {
      Ptr = (Microsoft::Windows::FileExplorer::Banners::BannerData **)this[1].Ptr;
      v13 = &Ptr[(__int64)this[2].Ptr];
      while ( Ptr != v13 )
      {
        if ( Microsoft::Windows::FileExplorer::Banners::BannerData::Matches(*Ptr, v9, a2, a3) )
        {
          *a4 = *Ptr;
          break;
        }
        ++Ptr;
      }
      Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        v10,
        v9,
        a2,
        a3,
        *a4 != 0LL);
      if ( *a4 )
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
        ReleaseSRWLockShared(v8);
        return 0LL;
      }
      v11 = -2147023728;
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x304,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x8007000ELL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  }
  else
  {
    v11 = -2147483638;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x300,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000000ALL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
  return v11;
}
