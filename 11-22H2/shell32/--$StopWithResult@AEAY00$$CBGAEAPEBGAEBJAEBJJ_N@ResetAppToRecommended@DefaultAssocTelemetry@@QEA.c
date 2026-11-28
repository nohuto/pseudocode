/*
 * XREFs of ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ2$$QEAJ$$QEA_N@Z @ 0x18011429C
 * Callers:
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18033ED08 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short const (&)[1],unsigned short const * &,long const &,long const &,long,bool>(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 **a4,
        int *a5,
        int *a6,
        int *a7,
        bool *a8)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult();
  DefaultAssocTelemetry::ResetAppToRecommended::Stop(this, &pszStart, *a4, *a5, *a6, *a7, *a8);
}
