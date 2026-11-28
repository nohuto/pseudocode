/*
 * XREFs of ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18033ED08
 * Callers:
 *     ??$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAPEAGAEAPEBGAEBJ2AEAJAEA_N@Z @ 0x180114228 (--$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@Q.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ2$$QEAJ$$QEA_N@Z @ 0x18011429C (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEA.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ$$QEAJ3$$QEA_N@Z @ 0x180114308 (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJ.c)
 *     ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z @ 0x180348CD4 (--$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x18034E658 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1804EC254 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z.c)
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1804ED368 (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18010EC6C (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18019EA90 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        __int64 a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  SRWLock = a3;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *(_QWORD *)(a1 + 48),
    0,
    0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
