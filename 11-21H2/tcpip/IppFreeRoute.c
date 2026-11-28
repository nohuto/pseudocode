/*
 * XREFs of IppFreeRoute @ 0x1C0092E4C
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C003B6B0 (IpGetAllRouteParameters.c)
 *     IppSetRouteInPath @ 0x1C003D524 (IppSetRouteInPath.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

void __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 144);
  if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
  {
    if ( v2 )
      IppDereferenceLocalAddress(v2);
  }
  else if ( v2 )
  {
    IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  ExFreePoolWithTag((PVOID)v1, 0x72757049u);
}
