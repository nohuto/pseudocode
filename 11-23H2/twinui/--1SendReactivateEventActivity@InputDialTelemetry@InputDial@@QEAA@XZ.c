/*
 * XREFs of ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180288854
 * Callers:
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18028DA58 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 *     _CInputDialExperienceManager::SendReactivateEvent_::_1_::dtor$0 @ 0x18028DBFC (_CInputDialExperienceManager--SendReactivateEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180065788 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity(
        InputDial::InputDialTelemetry::SendReactivateEventActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SendReactivateEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
