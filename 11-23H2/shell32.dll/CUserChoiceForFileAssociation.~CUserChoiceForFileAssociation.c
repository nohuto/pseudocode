/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QEAA@XZ
 * Callers:
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$1
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$3
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$1
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this + 1);
}
