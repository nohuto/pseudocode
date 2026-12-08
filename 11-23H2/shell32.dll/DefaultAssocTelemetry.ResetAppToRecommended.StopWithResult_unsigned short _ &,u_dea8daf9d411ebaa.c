/*
 * XREFs of ??$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAPEAGAEAPEBGAEBJ2AEAJAEA_N@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short * &,unsigned short const * &,long const &,long const &,long &,bool &>(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        __int64 a2,
        RTL_SRWLOCK *a3,
        const unsigned __int16 **a4,
        int *a5,
        struct _FILETIME *a6,
        int *a7,
        bool *a8)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)this,
    a2,
    a3);
  DefaultAssocTelemetry::ResetAppToRecommended::Stop(
    this,
    (const unsigned __int16 *)a3->Ptr,
    *a4,
    *a5,
    a6->dwLowDateTime,
    *a7,
    *a8);
}
