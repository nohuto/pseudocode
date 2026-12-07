/*
 * XREFs of ??1SetAppAsDefault@DefaultAssocTelemetry@@QEAA@XZ
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$0
 *     _CApplicationAssociationRegistration::[IApplicationAssociationRegistration]::SetAppAsDefault_::_1_::dtor$5
 * Callees:
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::~SetAppAsDefault(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DefaultAssocTelemetry::SetAppAsDefault::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
