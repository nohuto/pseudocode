/*
 * XREFs of ??1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ @ 0x18025C7BC
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802620C0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     _CCDBurn::_BurnThread_::_1_::dtor$0 @ 0x1802624F8 (_CCDBurn--_BurnThread_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18025DD98 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall Shell32LoggingTelemetry::BurnDisc::~BurnDisc(Shell32LoggingTelemetry::BurnDisc *this)
{
  *(_QWORD *)this = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
