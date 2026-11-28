/*
 * XREFs of ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025BED8
 * Callers:
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025BF20 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054F9C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015FDA4 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::~ServiceStatusFilterDef(wil::details **this)
{
  void *v2; // rdx

  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::TpSerialWork *)(this + 14));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    this + 13,
    v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 7));
  *this = (wil::details *)&Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 3));
}
