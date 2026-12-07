/*
 * XREFs of ??1CComBSTR@ATL@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$3
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::GetValue_::_1_::dtor$0
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$8
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComBSTR::~CComBSTR(BSTR *this)
{
  SysFreeString(*this);
}
