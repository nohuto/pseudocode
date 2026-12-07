/*
 * XREFs of ??4CProcessingData@@QEAAXAEAV0@@Z
 * Callers:
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAPEAVCProcessingData@@XZ
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 */

void __fastcall CProcessingData::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  CProcessingData::CopyAPOList(a1, a1, a2);
  CProcessingData::CopyEndpointList(v4, (__int64 *)(a1 + 48), a2 + 48);
  CProcessingData::CopyEndpointList(v5, (__int64 *)(a1 + 96), a2 + 96);
}
