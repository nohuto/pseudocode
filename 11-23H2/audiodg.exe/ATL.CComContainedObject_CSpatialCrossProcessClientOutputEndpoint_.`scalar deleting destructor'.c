/*
 * XREFs of ??_G?$CComContainedObject@VCSpatialCrossProcessClientOutputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpatialCrossProcessClientEndpoint@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

char *__fastcall ATL::CComContainedObject<CSpatialCrossProcessClientOutputEndpoint>::`scalar deleting destructor'(
        char *Block,
        __int64 a2,
        __int64 a3)
{
  char v3; // di
  void *v5; // rax
  __int64 v6; // r8

  v3 = a2;
  CSpatialCrossProcessClientEndpoint::~CSpatialCrossProcessClientEndpoint(
    (CSpatialCrossProcessClientEndpoint *)Block,
    a2,
    a3);
  if ( Block[1448] )
  {
    Block[1448] = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 1408));
  }
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      __global_delete(Block);
    }
    else
    {
      v5 = (void *)AERTGetDLLRTHeap();
      AERTFree(Block, v5, v6);
    }
  }
  return Block;
}
