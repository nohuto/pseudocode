/*
 * XREFs of ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?CreateEnsuredApplication@CApplicationManager@@UEAAJPEBG_KPEAPEAUIImmersiveApplicationInternal@@@Z
 *     ?CreateNewGlom@CApplicationManager@@UEAAJPEAUHWND__@@PEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAU3@@Z
 * Callees:
 *     ??$CreateRefCountedObj@UPER_APPLICATION_DATA@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@XZ
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSplashScreenSuppression@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_CreateInstance@CImmersiveApp@@SAJPEBG_K0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8f57164c75fe082189e2647ffb9ef0fb___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::_CreateImmersiveApp(
        CApplicationManager *this,
        CallerIdentity *a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct IImmersiveMonitor *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v10; // r12
  unsigned __int16 **v11; // r8
  int PackageFullNameFromAppId; // edi
  const struct _GUID *v13; // rbx
  int Item; // eax
  unsigned __int16 *v15; // rdi
  __int64 *RefCounted; // rax
  int *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // r15
  const struct _GUID *v23; // [rsp+38h] [rbp-48h]
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  CallerIdentity *v25; // [rsp+58h] [rbp-28h] BYREF
  const struct _GUID *v26; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-18h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  __int64 v29; // [rsp+78h] [rbp-8h]
  unsigned __int64 v30; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int64 v31; // [rsp+D0h] [rbp+50h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+58h]

  v32 = a4;
  v31 = a3;
  v10 = a7;
  *a7 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(a2, (unsigned __int16 *)&v27, v11);
  if ( PackageFullNameFromAppId >= 0 )
  {
    a6 = 0LL;
    v30 = 0LL;
    v13 = 0LL;
    Item = CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)this + 1000,
             &v31,
             (__int64 *)&v30);
    v15 = v27;
    if ( Item < 0 )
    {
      RefCounted = CreateRefCountedObj<PER_APPLICATION_DATA,>((__int64 *)&v25);
      if ( &v24 != RefCounted )
      {
        v13 = (const struct _GUID *)*RefCounted;
        *RefCounted = 0LL;
      }
      v24 = 0LL;
      a6 = v13;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
      if ( v15 )
      {
        CApplicationManager::s_LoadQuirksForApp(
          v15,
          (struct PER_APPLICATION_DATA *)((unsigned __int64)v13->Data4 & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64)));
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DesktopSplashScreenSuppression>::GetImpl'::`2'::impl,
        1u,
        3u,
        v17);
      v25 = a2;
      v26 = v13;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      Windows::Internal::ComTaskPool::QueueTask__lambda_8f57164c75fe082189e2647ffb9ef0fb___(v19, v18, v20, &v25);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)&v30, (__int64 *)&a6);
    }
    a7 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&a7);
    v21 = v30;
    PackageFullNameFromAppId = CImmersiveApp::s_CreateInstance(
                                 (const unsigned __int16 *)a2,
                                 a3,
                                 (char *)v15,
                                 v32,
                                 a5,
                                 (struct PER_APPLICATION_DATA *)((v30 + 8) & ((unsigned __int128)-(__int128)v30 >> 64)),
                                 (struct IIAMServiceProvider *)(((unsigned __int64)this + 192) & -(__int64)(this != 0LL)),
                                 v23,
                                 (void **)&a7);
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( (const struct _GUID *)v21 != v13
        || (PackageFullNameFromAppId = CApplicationManager::_AddApplicationData(
                                         (__int64)this,
                                         (const WCHAR *)a2,
                                         &v31,
                                         &a6),
            PackageFullNameFromAppId >= 0) )
      {
        PackageFullNameFromAppId = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a7)(
                                     a7,
                                     &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                     v10);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&a7);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&a6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)PackageFullNameFromAppId;
}
