/*
 * XREFs of ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18002AD90
 * Callers:
 *     ??$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVThemePreviewItemList@Personalization@SystemSettings@@@Z @ 0x1801D6430 (--$MakeAndInitialize@VThemePreviewItemList@Personalization@SystemSettings@@V123@$$V@Details@WRL@.c)
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z @ 0x1801D6DB8 (-CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PE.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18002AF10 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x18003F834 (-GetHandlersResourceMap@Details@DataModel@SystemSettings@@YAJPEAPEAUIResourceMap@Core@Resources@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044770 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18004E148 (-reset@-$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@12@$$QEAPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@@Z @ 0x180152648 (--$Make@VResourceMapCache@DataModel@SystemSettings@@PEAUIResourceMap@Core@Resources@ApplicationM.c)
 *     ??$com_weak_query_nothrow@AEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@PEAPEAUIWeakReference@@@Z @ 0x180152D70 (--$com_weak_query_nothrow@AEAV-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetHandlersResourceMapCache(
        SystemSettings::DataModel *this,
        struct SystemSettings::DataModel::ResourceMapCache **a2)
{
  __int64 (__fastcall *v3)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v4; // rax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap **v6; // rdx
  int HandlersResourceMap; // eax
  unsigned int v8; // ebx
  struct IInspectable *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IInspectable *v15; // [rsp+50h] [rbp+28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+30h] BYREF
  __int64 v17; // [rsp+60h] [rbp+38h] BYREF
  RTL_SRWLOCK *v18; // [rsp+68h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  AcquireSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
  v18 = &SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock;
  if ( SystemSettings::DataModel::Details::s_handlersResourceMapCache )
  {
    v15 = 0LL;
    v3 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::Details::s_handlersResourceMapCache + 24LL);
    if ( v3 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v15);
    else
      v3(
        SystemSettings::DataModel::Details::s_handlersResourceMapCache,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v15);
    v4 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      *(_QWORD *)this = v4;
      ReleaseSRWLockExclusive(&SystemSettings::DataModel::Details::s_handlersResourceMapCacheLock);
      return 0LL;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v15);
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  HandlersResourceMap = SystemSettings::DataModel::Details::GetHandlersResourceMap(
                          (SystemSettings::DataModel::Details *)&v16,
                          v6);
  v8 = HandlersResourceMap;
  if ( HandlersResourceMap >= 0 )
  {
    v17 = v16;
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::ResourceMapCache,Windows::ApplicationModel::Resources::Core::IResourceMap *>(
      &v15,
      &v17);
    v9 = v15;
    if ( v15 )
    {
      wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset();
      v12 = wil::com_weak_query_nothrow<Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache> &>(
              &v15,
              &SystemSettings::DataModel::Details::s_handlersResourceMapCache);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v15 = 0LL;
        *(_QWORD *)this = v9;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v15);
        v8 = 0;
        goto LABEL_16;
      }
      v10 = (unsigned int)v12;
      v11 = 467LL;
    }
    else
    {
      v8 = -2147024882;
      v10 = 2147942414LL;
      v11 = 465LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)v10,
      v13);
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CD,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)HandlersResourceMap,
      v13);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
  return v8;
}
