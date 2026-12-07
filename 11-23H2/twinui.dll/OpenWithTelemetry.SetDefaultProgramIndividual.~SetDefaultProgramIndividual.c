/*
 * XREFs of ??1SetDefaultProgramIndividual@OpenWithTelemetry@@QEAA@XZ
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ
 * Callees:
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramIndividual::~SetDefaultProgramIndividual(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramIndividual::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
