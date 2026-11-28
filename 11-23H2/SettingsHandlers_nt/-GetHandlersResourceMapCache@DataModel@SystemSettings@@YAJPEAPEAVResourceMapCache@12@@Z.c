/*
 * XREFs of ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x1800FAEF4
 * Callers:
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K111PEAPEAV123@@Z @ 0x1800F93A0 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K111PEAPEAV123@@Z.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1800FD910 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x18017A7D4 (--$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x18017B17C (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180054FB4 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z @ 0x1800F6344 (--$com_weak_query_nothrow@AEAV-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsof.c)
 *     ??0ResourceMapCache@DataModel@SystemSettings@@QEAA@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x1800F6E0C (--0ResourceMapCache@DataModel@SystemSettings@@QEAA@PEAUIResourceMap@Core@Resources@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FCAD4 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180101D30 (-reset@-$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetHandlersResourceMapCache(
        SystemSettings::DataModel *this,
        struct SystemSettings::DataModel::ResourceMapCache **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v5; // rdx
  int HandlersResourceMap; // eax
  unsigned int v7; // edi
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v8; // r14
  void *v9; // rax
  SystemSettings::DataModel::ResourceMapCache *v10; // rdi
  int v11; // eax
  unsigned int v12; // r14d
  RTL_SRWLOCK *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v16; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::DataModel::ResourceMapCache *v17; // [rsp+68h] [rbp+38h] BYREF
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  void *v19; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  *(_QWORD *)this = 0LL;
  wil::AcquireSRWLockExclusive(v14, &SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  if ( SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache
                                                       + 24LL))(
      SystemSettings::DataModel::Details::s_handlersResourceMapCache,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      &v18);
    v4 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      *(_QWORD *)this = v4;
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
      goto LABEL_15;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                          (SystemSettings::DataModel::Details *)&v16,
                          v5);
  v7 = HandlersResourceMap;
  if ( HandlersResourceMap >= 0 )
  {
    v8 = v16;
    v17 = 0LL;
    v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v19 = v9;
    v10 = 0LL;
    if ( v9 )
    {
      v10 = SystemSettings::DataModel::ResourceMapCache::ResourceMapCache(
              (SystemSettings::DataModel::ResourceMapCache *)v9,
              v8);
      v17 = v10;
      v19 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v19);
    if ( v10 )
    {
      wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
      v11 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
              (__int64 *)&v17,
              &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F4,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        v3 = v12;
        goto LABEL_15;
      }
      v17 = 0LL;
      *(_QWORD *)this = v10;
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F2,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EE,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
    (const char *)(unsigned int)HandlersResourceMap);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v3 = v7;
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v14);
  return v3;
}
