/*
 * XREFs of ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x180349E3C
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x18034E658 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     __DeleteProtectedFileAssocChoices_::_1_::dtor$0 @ 0x18034E7B5 (__DeleteProtectedFileAssocChoices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034AB04 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated(
        OpenWithTelemetry::SetDefaultProgramAggregated *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
