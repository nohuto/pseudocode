/*
 * XREFs of ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ @ 0x1801143C8
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18033B87C (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(
        DefaultAssocTelemetry::ResetAppToRecommended *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
