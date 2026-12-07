/*
 * XREFs of ??_G?$CComObject@VCAudioProcessor@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComObject@VCAudioProcessor@@@ATL@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

// Hidden C++ exception states: #wind=1
CAudioProcessor *__fastcall ATL::CComObject<CAudioProcessor>::`scalar deleting destructor'(
        CAudioProcessor *Block,
        char a2)
{
  void *v4; // rax
  __int64 v5; // r8

  ATL::CComObject<CAudioProcessor>::~CComObject<CAudioProcessor>(Block);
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
