/*
 * XREFs of IppGetNeighborFromPathUnderLock
 * Callers:
 *     IppCommitSetAllSubInterfaceParameters
 *     IppGetNeighborFromPath
 *     IppSetInterfaceMtuAtDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 168);
  if ( !v1 || *(_DWORD *)v1 != 1701736521 )
  {
    return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  return *(_QWORD *)(a1 + 168);
}
