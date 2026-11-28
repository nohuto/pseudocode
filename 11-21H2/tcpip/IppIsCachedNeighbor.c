/*
 * XREFs of IppIsCachedNeighbor @ 0x1C0003DDC
 * Callers:
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppFlushNeighborSet @ 0x1C003E604 (IppFlushNeighborSet.c)
 *     IppResetNeighborUnderLock @ 0x1C009D32C (IppResetNeighborUnderLock.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsCachedNeighbor(__int64 a1)
{
  char result; // al
  char v2; // dl

  result = 1;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return 0;
  v2 = *(_BYTE *)(a1 + 69);
  if ( (v2 & 1) != 0 || (v2 & 8) == 0 )
    return 0;
  return result;
}
