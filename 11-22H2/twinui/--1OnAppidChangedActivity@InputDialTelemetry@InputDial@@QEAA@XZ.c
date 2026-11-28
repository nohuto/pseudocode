/*
 * XREFs of ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802A1AA0
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802A56F4 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$0 @ 0x1802A5977 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180065898 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity(
        InputDial::InputDialTelemetry::OnAppidChangedActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
