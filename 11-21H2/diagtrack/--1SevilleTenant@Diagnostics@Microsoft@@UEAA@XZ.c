/*
 * XREFs of ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180284064
 * Callers:
 *     ??_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180284140 (--_ESevilleTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18006E5A8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8D4 (--1-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadPoolW.c)
 *     ??1?$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026DD1C (--1-$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWConsumer@Diagnostics@M.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180284034 (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284A44 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9F0C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::~SevilleTenant(Microsoft::Diagnostics::SevilleTenant *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 100);
  std::unique_ptr<Microsoft::Diagnostics::ETWConsumer>::~unique_ptr<Microsoft::Diagnostics::ETWConsumer>((__int64 (__fastcall ****)(_QWORD, __int64))this + 99);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>((_TP_WAIT **)this + 88);
  std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>((Microsoft::Diagnostics::TriggerBuffer **)this + 87);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 216));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 128));
  Microsoft::Diagnostics::Tenant::~Tenant(this);
}
