/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DEAC0
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DED50 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180160454 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DE9CC (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801DE9F0 (--1-$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U-$default_delete@VAsimovSharedPa.c)
 *     ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801DEA88 (--1-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral_con.c)
 *     ??1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DEB88 (--1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E19A0 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::~Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rdx
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rdx

  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  Microsoft::Diagnostics::Agent::ShutdownConnection(this);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 536));
  std::_Func_class<void,>::_Tidy((__int64)this + 472, v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 392));
  Microsoft::Diagnostics::AgentTriggerBuffer::~AgentTriggerBuffer((Microsoft::Diagnostics::Agent *)((char *)this + 280));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 34);
  std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>((Microsoft::Diagnostics::AgentTransport **)this + 33);
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>((char *)this + 256);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 31,
    v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 30,
    v4);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 29,
    v5);
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>((Microsoft::Diagnostics::AsimovSharedPartAState **)this + 25);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 104));
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(this);
}
