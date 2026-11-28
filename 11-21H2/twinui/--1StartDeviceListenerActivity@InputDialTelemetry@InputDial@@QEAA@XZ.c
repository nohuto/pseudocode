/*
 * XREFs of ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800749C0
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x1800748F0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 *     _CInputDialExperienceManager::StartDeviceListener_::_1_::dtor$0 @ 0x1800DD9A6 (_CInputDialExperienceManager--StartDeviceListener_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180075304 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity(
        InputDial::InputDialTelemetry::StartDeviceListenerActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
