/*
 * XREFs of ??1?$pair@HVCComBSTR@ATL@@@std@@QEAA@XZ @ 0x1800C58C0
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal_::_1_::dtor$9 @ 0x1802BAD02 (_SystemSettings--DataModel--CNarratorVoicesSingleton--RetrieveDefaultVoiceInternal_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<int,ATL::CComBSTR>::~pair<int,ATL::CComBSTR>(__int64 a1)
{
  SysFreeString(*(BSTR *)(a1 + 8));
}
