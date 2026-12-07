/*
 * XREFs of IppFreeRoute
 * Callers:
 *     IpGetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 *     IppDereferenceRoute
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 *     IppSetNextHopInPathUnderLock
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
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
    {
      IppDereferenceLocalAddress(v2);
    }
    else
    {
      IppDereferenceNeighbor(v2);
    }
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
  {
    IppDereferenceInterface(v3);
  }
  ExFreePoolWithTag((PVOID)v1, 'rupI');
}
