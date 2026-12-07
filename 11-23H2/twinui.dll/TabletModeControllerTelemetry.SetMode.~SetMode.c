/*
 * XREFs of ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ
 * Callers:
 *     __lambda_dd677135df9986214786fe3670aa83ee_::operator()_::_1_::dtor$0
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator()
 * Callees:
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall TabletModeControllerTelemetry::SetMode::~SetMode(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TabletModeControllerTelemetry::SetMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
