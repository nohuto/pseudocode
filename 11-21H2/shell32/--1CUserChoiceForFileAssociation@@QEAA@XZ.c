/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QEAA@XZ @ 0x18026C310
 * Callers:
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$1 @ 0x180150C6A (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$1 @ 0x180271997 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$3 @ 0x1802719AF (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(void **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(this + 1);
}
