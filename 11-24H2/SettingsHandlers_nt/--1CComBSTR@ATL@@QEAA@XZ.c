/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18006AB18
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$0 @ 0x1802BAB9A (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$8 @ 0x1802BACF0 (_SystemSettings--DataModel--CNarratorVoicesSingleton--RetrieveDefaultVoiceInternal_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x1802BAEC1 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1 @ 0x1802C8314 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
