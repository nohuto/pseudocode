/*
 * XREFs of ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x1804C8768
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1804C94FC (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_ActionFromProgressCallback(CFSTransfer *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 2555919 && *((_QWORD *)this + 10) )
    return 4LL;
  if ( a2 < 0 )
    return 1LL;
  return result;
}
