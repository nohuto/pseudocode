/*
 * XREFs of ??1ShellConfirmCloseRequest@AppCloseTelemetry@@QEAA@XZ
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator()
 * Callees:
 *     ??1?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall AppCloseTelemetry::ShellConfirmCloseRequest::~ShellConfirmCloseRequest(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&AppCloseTelemetry::ShellConfirmCloseRequest::`vftable';
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
