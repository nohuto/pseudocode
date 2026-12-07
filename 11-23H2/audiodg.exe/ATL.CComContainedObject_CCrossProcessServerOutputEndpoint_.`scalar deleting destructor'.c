/*
 * XREFs of ??_G?$CComContainedObject@VCCrossProcessServerOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessBaseServerEndpoint@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

char *__fastcall ATL::CComContainedObject<CCrossProcessServerOutputEndpoint>::`scalar deleting destructor'(
        char *Block,
        char a2)
{
  void *v4; // rax
  __int64 v5; // r8

  CCrossProcessBaseServerEndpoint::~CCrossProcessBaseServerEndpoint((CCrossProcessBaseServerEndpoint *)Block);
  if ( Block[544] )
  {
    Block[544] = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 504));
  }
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
