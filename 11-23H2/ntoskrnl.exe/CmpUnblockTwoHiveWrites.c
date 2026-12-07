/*
 * XREFs of CmpUnblockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpDeleteHive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnblockTwoHiveWrites(volatile signed __int32 *P, volatile signed __int32 *a2)
{
  if ( P )
  {
    HvUnlockHiveFlusherExclusive((__int64)P);
  }
  if ( a2 )
  {
    HvUnlockHiveFlusherExclusive((__int64)a2);
  }
  if ( P && _InterlockedExchangeAdd(P + 1058, 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive(P);
  }
  if ( a2 )
  {
    if ( _InterlockedExchangeAdd(a2 + 1058, 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive(a2);
    }
  }
}
