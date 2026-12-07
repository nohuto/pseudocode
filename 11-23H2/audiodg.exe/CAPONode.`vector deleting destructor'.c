/*
 * XREFs of ??_ECAPONode@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     _CProcessingData::CopyAPOList_::_1_::catch$2
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 * Callees:
 *     ??1CAPONode@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

// Hidden C++ exception states: #wind=1
CAPONode *__fastcall CAPONode::`vector deleting destructor'(CAPONode *Block, char a2)
{
  void *v4; // rax
  __int64 v5; // r8

  CAPONode::~CAPONode(Block);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(Block);
    }
    else
    {
      v4 = (void *)AERTGetDLLRTHeap();
      AERTFree(Block, v4, v5);
    }
  }
  return Block;
}
