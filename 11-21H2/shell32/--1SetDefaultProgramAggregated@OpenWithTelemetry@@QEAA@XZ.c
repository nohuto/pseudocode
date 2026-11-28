/*
 * XREFs of ??1SetDefaultProgramAggregated@OpenWithTelemetry@@QEAA@XZ @ 0x1802F65CC
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1802FA924 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     __DeleteProtectedFileAssocChoices_::_1_::dtor$0 @ 0x1802FAA81 (__DeleteProtectedFileAssocChoices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F7294 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramAggregated::~SetDefaultProgramAggregated(
        OpenWithTelemetry::SetDefaultProgramAggregated *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::SetDefaultProgramAggregated::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
