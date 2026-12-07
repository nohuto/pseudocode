/*
 * XREFs of ??_GCAPONode@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     _CProcessingData::CopyAPOList_::_1_::catch$19
 *     _lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()
 * Callees:
 *     ??1CAPONode@@QEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 */

CAPONode *__fastcall CAPONode::`scalar deleting destructor'(CAPONode *Block)
{
  CAPONode::~CAPONode(Block);
  CProcessorTransaction::operator delete(Block);
  return Block;
}
