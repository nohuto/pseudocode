/*
 * XREFs of IppFreeRoute @ 0x1C0099DCC
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C001C534 (IppCommitSetAllRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0075980 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0077840 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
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
