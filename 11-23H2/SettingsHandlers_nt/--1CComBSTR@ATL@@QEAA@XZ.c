/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18002322C
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x180263BF5 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$8 @ 0x180263D31 (_SystemSettings--DataModel--CNarratorVoicesSingleton--RetrieveDefaultVoiceInternal_--_1_--dtor$8.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1 @ 0x180277F8A (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
