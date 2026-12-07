/*
 * XREFs of ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ@Z
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 * Callees:
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

// attributes: thunk
void __fastcall DefaultAssocTelemetry::SetAppAsDefault::Stop(__int64 *this, int a2)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
