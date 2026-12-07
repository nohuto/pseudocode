/*
 * XREFs of ??_ECPrivateAPO@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivateAPO@@UEAA@XZ
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?OnCancel@SendCommandAsyncOperation@Devices@Media@Windows@@MEAAXXZ
 */

// Hidden C++ exception states: #wind=1
CPrivateAPO *__fastcall CPrivateAPO::`vector deleting destructor'(CPrivateAPO *Block, char a2)
{
  void *v4; // rax
  __int64 v5; // r8

  CPrivateAPO::~CPrivateAPO(Block);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      Windows::Media::Devices::SendCommandAsyncOperation::OnCancel(Block);
    }
    else
    {
      v4 = (void *)AERTGetDLLRTHeap();
      AERTFree(Block, v4, v5);
    }
  }
  return Block;
}
