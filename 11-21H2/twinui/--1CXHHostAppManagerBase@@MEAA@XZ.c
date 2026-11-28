/*
 * XREFs of ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180425C6C
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180425EC0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsof.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180425F10 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperie.c)
 *     ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z @ 0x180425F60 (--_GCXHHostAppManagerBase@@MEAAPEAXI@Z.c)
 *     ??_EUserOobeHostAppManager@@UEAAPEAXI@Z @ 0x180425FA0 (--_EUserOobeHostAppManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x180426EA8 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x180428278 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x180428890 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x180429708 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 */

void __fastcall CXHHostAppManagerBase::~CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  int v2; // eax
  HostAppEnvironment *Instance; // rax
  void *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CXHHostAppManagerBase::`vftable';
  *((_QWORD *)this + 5) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  v2 = SetFullscreenCXHRunning(0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C1,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v2);
  Instance = HostAppEnvironment::GetInstance();
  HostAppEnvironment::Cleanup(Instance, *((_BYTE *)this + 112));
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 4,
    v4);
}
