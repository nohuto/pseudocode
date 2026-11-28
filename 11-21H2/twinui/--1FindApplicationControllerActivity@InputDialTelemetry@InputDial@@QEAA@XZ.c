/*
 * XREFs of ??1FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180270EE8
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x1802711F0 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     __lambda_0676b7c7619c529295674955ce9b6082_::operator()_::_1_::dtor$0 @ 0x1802713B4 (__lambda_0676b7c7619c529295674955ce9b6082_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180075304 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::~FindApplicationControllerActivity(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
