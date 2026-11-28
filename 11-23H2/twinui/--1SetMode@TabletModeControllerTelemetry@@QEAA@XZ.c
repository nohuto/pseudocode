/*
 * XREFs of ??1SetMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D67D0
 * Callers:
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator() @ 0x1800C2628 (_lambda_dd677135df9986214786fe3670aa83ee_--operator().c)
 *     __lambda_dd677135df9986214786fe3670aa83ee_::operator()_::_1_::dtor$0 @ 0x1800C2808 (__lambda_dd677135df9986214786fe3670aa83ee_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001FB38 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 */

void __fastcall TabletModeControllerTelemetry::SetMode::~SetMode(TabletModeControllerTelemetry::SetMode *this)
{
  *(_QWORD *)this = &TabletModeControllerTelemetry::SetMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
