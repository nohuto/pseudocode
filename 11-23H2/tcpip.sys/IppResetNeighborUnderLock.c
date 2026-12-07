/*
 * XREFs of IppResetNeighborUnderLock
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppMorphNeighborAtDpc
 *     IppResetNeighborsUnderNSLock
 *     IppSetAllNeighborParametersHelper
 * Callees:
 *     IppDeleteNeighbor
 *     IppMapNeighbor
 *     IppUninitializeNeighbor
 */

void __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  char v6; // al

  IppUninitializeNeighbor(a1);
  if ( a2 )
  {
    *(_BYTE *)(a1 + 69) &= ~1u;
  }
  if ( *(_DWORD *)(a1 + 4) == 1 && (v6 = *(_BYTE *)(a1 + 69), (v6 & 1) == 0) && (v6 & 8) != 0 )
  {
    IppDeleteNeighbor(a1, a3);
  }
  else
  {
    IppMapNeighbor(a1);
  }
}
