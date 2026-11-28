/*
 * XREFs of ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ @ 0x180349E10
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034C2F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$0 @ 0x18034CB5B (_CApplicationAssociationRegistration--[IApplicationAssociationRegistration]--SetApp_ea_18034CB5B.c)
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$5 @ 0x18034CB97 (_CApplicationAssociationRegistration--[IApplicationAssociationRegistration]--SetApp_ea_18034CB97.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18033B87C (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(DefaultAssocTelemetry::SetAppAsDefault *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
