/*
 * XREFs of ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A67C
 * Callers:
 *     _dynamic_atexit_destructor_for__gs_lifetimeManager__ @ 0x1803300C0 (_dynamic_atexit_destructor_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F97C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012A74C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@YAJ0@.c)
 *     ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A784 (--1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012ACA8 (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AD8C (--1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x18012ADB8 (-_Tidy@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$uni.c)
 *     ??1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE18 (--1WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE44 (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::~LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  void *v2; // rdx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2288));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2208));
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((char *)this + 2184);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 269,
    v2);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 2120);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 230);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 228);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 226);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 224);
  Microsoft::Diagnostics::WmiBinaryPathHandler::~WmiBinaryPathHandler((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1680));
  Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 992));
  Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 464));
  Microsoft::Diagnostics::BlackBox::~BlackBox((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 144));
  Microsoft::Diagnostics::SyntheticEventStorage::~SyntheticEventStorage((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 40));
  Microsoft::Diagnostics::InitialConsentManager::~InitialConsentManager((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 8));
}
