/*
 * XREFs of ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z
 * Callees:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z
 *     SHDuplicateHandle
 */

__int64 __fastcall CFSTransfer::_HandleFirstCopyCallback(HANDLE *this, void *a2, HANDLE hSourceHandle)
{
  __int64 result; // rax
  void *v7; // r8

  result = SHDuplicateHandle(a2, this + 13);
  if ( (int)result >= 0 )
  {
    result = SHDuplicateHandle(hSourceHandle, this + 14);
    if ( (int)result >= 0 )
    {
      return CFSTransfer::_CheckForStreamLoss((struct IShellItem **)this, a2, v7);
    }
  }
  return result;
}
