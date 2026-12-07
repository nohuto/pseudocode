/*
 * XREFs of ??_G?$CComContainedObject@VCSpatialCrossProcessServerInputEndpoint@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSpatialCrossProcessServerEndpoint@@UEAA@XZ
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

char *__fastcall ATL::CComContainedObject<CSpatialCrossProcessServerInputEndpoint>::`scalar deleting destructor'(
        char *Block,
        __int64 a2,
        __int64 a3)
{
  char v3; // di
  void *v5; // rax
  __int64 v6; // r8

  v3 = a2;
  CSpatialCrossProcessServerEndpoint::~CSpatialCrossProcessServerEndpoint(
    (CSpatialCrossProcessServerEndpoint *)Block,
    a2,
    a3);
  if ( Block[1488] )
  {
    Block[1488] = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 1448));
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
