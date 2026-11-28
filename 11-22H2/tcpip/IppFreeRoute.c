/*
 * XREFs of IppFreeRoute @ 0x1C009964C
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0075120 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0076E9C (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B39B4 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 */

void __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 144);
  if ( v2 )
  {
    if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
      IppDereferenceLocalAddress(v2);
    else
      IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  ExFreePoolWithTag((PVOID)v1, 0x72757049u);
}
