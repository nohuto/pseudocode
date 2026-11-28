/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QEAA@XZ @ 0x1801224A0
 * Callers:
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$1 @ 0x180187D7C (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$1 @ 0x1802B4BED (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$3 @ 0x1802B4C05 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$3.c)
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1804EA73C (-_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this + 1);
}
