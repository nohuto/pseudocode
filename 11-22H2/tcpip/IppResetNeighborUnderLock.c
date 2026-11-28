/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C0095758
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C0093E64 (IppResetNeighborsUnderNSLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095530 (IpGetAllResolveNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C0099910 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C0016C20 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00957A8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C01807A0 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  char v8; // al

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return IppMapNeighbor(a1);
  v8 = *(_BYTE *)(a1 + 69);
  if ( (v8 & 1) != 0 || (v8 & 8) == 0 )
    return IppMapNeighbor(a1);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(a1, v6);
}
