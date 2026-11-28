/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ @ 0x18001EE38
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$0 @ 0x18023C764 (_SystemSettings--DataModel--CNarratorVoicesSetting--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice_::_1_::dtor$0 @ 0x18023C9D8 (_SystemSettings--DataModel--CNarratorVoicesSetting--_GetCurrentActiveVoice_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal_::_1_::dtor$8 @ 0x18023CAC8 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoiceInternal_--_1_--dtor$8.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3 @ 0x18023CB52 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$3.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1 @ 0x180249E86 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
