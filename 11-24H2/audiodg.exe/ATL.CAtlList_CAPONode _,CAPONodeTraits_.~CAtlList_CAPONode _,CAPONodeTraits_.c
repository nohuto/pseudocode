/*
 * XREFs of ??1?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$2
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$3
 * Callees:
 *     ?RemoveAll@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::~CAtlList<CAPONode *,CAPONodeTraits>(__int64 a1)
{
  ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::RemoveAll(a1);
}
