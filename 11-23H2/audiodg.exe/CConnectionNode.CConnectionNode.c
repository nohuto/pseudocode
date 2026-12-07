/*
 * XREFs of ??0CConnectionNode@@QEAA@AEAV0@@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 * Callees:
 *     ??4CConnectionNode@@QEAAXAEAV0@@Z
 */

// Hidden C++ exception states: #wind=2
CConnectionNode *__fastcall CConnectionNode::CConnectionNode(CConnectionNode *this, struct CConnectionNode *a2)
{
  *(_QWORD *)this = &CConnectionNode::`vftable';
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  CConnectionNode::operator=((__int64)this, (__int64)a2);
  return this;
}
