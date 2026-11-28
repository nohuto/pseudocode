/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C0095ED8
 * Callers:
 *     IppResetNeighborsUnderNSLock @ 0x1C00945E4 (IppResetNeighborsUnderNSLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095CB0 (IpGetAllResolveNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C009A090 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0182518 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C0016C20 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0095F28 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C01814E0 (IppDeleteNeighbor.c)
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
