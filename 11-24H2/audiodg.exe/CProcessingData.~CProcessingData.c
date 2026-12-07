/*
 * XREFs of ??1CProcessingData@@QEAA@XZ
 * Callers:
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 *     _CRealTimeSafeStruct_CProcessingData_1_::SwapRTPointer_::_1_::dtor$3
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall CProcessingData::~CProcessingData(CProcessingData *this)
{
  ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64)this + 96);
  ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64)this + 48);
  ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::RemoveAll((__int64)this);
}
