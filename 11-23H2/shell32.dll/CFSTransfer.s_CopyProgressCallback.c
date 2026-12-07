/*
 * XREFs of ?s_CopyProgressCallback@CFSTransfer@@CA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z
 */

__int64 __fastcall CFSTransfer::s_CopyProgressCallback(const struct COPYFILE2_MESSAGE *a1, CFSTransfer *this)
{
  return CFSTransfer::_CopyProgressCallback(this, a1);
}
