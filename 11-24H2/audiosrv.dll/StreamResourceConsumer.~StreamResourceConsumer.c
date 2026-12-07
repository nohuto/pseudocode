/*
 * XREFs of ??1StreamResourceConsumer@@UEAA@XZ
 * Callers:
 *     ??_EStreamResourceConsumer@@UEAAPEAXI@Z
 *     ?GetStreamResourceConsumptionFromMap@CConstraintModel@@QEAAJAEAVEndpointInfo@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAKPEAPEAU_ResourceInfo@@@Z
 *     _CConstraintModel::GetStreamResourceConsumptionFromMap_::_1_::dtor$0
 * Callees:
 *     ??1EndpointInfo@@QEAA@XZ
 */

void __fastcall StreamResourceConsumer::~StreamResourceConsumer(StreamResourceConsumer *this)
{
  EndpointInfo::~EndpointInfo((StreamResourceConsumer *)((char *)this + 16));
  *(_QWORD *)this = &KeywordDetectorResourceConsumer::`vftable';
}
