/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C009D32C
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C009C1B0 (IppResetNeighborsUnderNSLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C00A6D84 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C0002D6C (IppMapNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C0003DDC (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C009D380 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C0172DE0 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !IppIsCachedNeighbor(a1) )
    return IppMapNeighbor(v7);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
