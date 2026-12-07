/*
 * XREFs of ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ
 *     __DeleteProtectedFileAssocChoices_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
