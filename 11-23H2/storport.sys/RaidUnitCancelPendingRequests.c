/*
 * XREFs of RaidUnitCancelPendingRequests
 * Callers:
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     RaidCancelIrp
 *     RaidRemoveIoQueue
 */

__int64 __fastcall RaidUnitCancelPendingRequests(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 640;
  while ( 1 )
  {
    result = RaidRemoveIoQueue(v2);
    if ( !result )
    {
      break;
    }
    RaidCancelIrp(a1, 8, result);
  }
  return result;
}
