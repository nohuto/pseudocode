/*
 * XREFs of ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A7D8
 * Callers:
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199FEC (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC040 (--_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801F51B8 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::make_unique_Microsoft::Diagnostics::AgentUtcApiManager_0__::_1_::dtor$2 @ 0x180355E2F (_std--make_unique_Microsoft--Diagnostics--AgentUtcApiManager_0__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$0 @ 0x18035B3CA (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054F9C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x1801675B8 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(wil::details **this)
{
  void *v2; // rdx
  void *v3; // rdx

  std::timed_mutex::~timed_mutex((std::timed_mutex *)(this + 8));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    this + 7,
    v2);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    this + 6,
    v3);
  Microsoft::Diagnostics::ApiServer::~ApiServer((void **)this);
}
