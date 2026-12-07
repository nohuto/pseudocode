/*
 * XREFs of ??_E?$CComContainedObject@VCCrossProcessClientInputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossProcessBaseClientEndpoint@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

// Hidden C++ exception states: #wind=1
char *__fastcall ATL::CComContainedObject<CCrossProcessClientInputEndpoint>::`vector deleting destructor'(
        char *Block,
        char a2)
{
  void *v4; // rax
  __int64 v5; // r8

  CCrossProcessBaseClientEndpoint::~CCrossProcessBaseClientEndpoint((CCrossProcessBaseClientEndpoint *)Block);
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
