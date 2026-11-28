/*
 * XREFs of ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z @ 0x180115BB4
 * Callers:
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z @ 0x1801181E0 (-StartActivity@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG_N100@Z.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18033992C (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 */

// Hidden C++ exception states: #wind=1
DefaultAssocTelemetry::ResetAppToRecommended *__fastcall DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        const unsigned __int16 **a2,
        bool *a3,
        bool *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
  DefaultAssocTelemetry::ResetAppToRecommended::StartActivity(this, *a2, *a3, *a4, *a5, *a6);
  return this;
}
