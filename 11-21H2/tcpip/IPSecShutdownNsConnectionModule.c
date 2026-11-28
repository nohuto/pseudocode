/*
 * XREFs of IPSecShutdownNsConnectionModule @ 0x1C019A984
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C025B6FC (IPSecDestroyHashTable.c)
 */

void __fastcall IPSecShutdownNsConnectionModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( IPSecNsConnectionWireInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionWireInfoHashTable);
    if ( IPSecNsConnectionHostInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionHostInfoHashTable);
    ExDeleteNPagedLookasideList(&gIPSecConnentryLookaside);
    if ( gNsConnDbLock )
    {
      NdisFreeRWLock(gNsConnDbLock);
      gNsConnDbLock = 0LL;
    }
    *a1 = 0;
  }
}
