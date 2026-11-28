/*
 * XREFs of ??$Start@AEAPEBGAEAPEBG_N@SetAppAsDefault@DefaultAssocTelemetry@@SA?AV01@AEAPEBG0$$QEA_N@Z @ 0x180118CE4
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034BB00 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18033992C (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x18034C510 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
DefaultAssocTelemetry::SetAppAsDefault *__fastcall DefaultAssocTelemetry::SetAppAsDefault::Start<unsigned short const * &,unsigned short const * &,bool>(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        bool *a4)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  DefaultAssocTelemetry::SetAppAsDefault::StartActivity(this, *a2, *a3, *a4);
  return this;
}
