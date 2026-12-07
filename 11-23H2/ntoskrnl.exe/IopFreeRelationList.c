/*
 * XREFs of IopFreeRelationList
 * Callers:
 *     IopAllocateRelationList
 *     PipRemoveDevicesInRelationList
 *     PnpBuildRemovalRelationList
 *     PnpInvalidateRelationsInList
 *     PnpProcessCompletedEject
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     ExFreePoolWithTag
 *     PiClearDeviceObjectList
 */

void __fastcall IopFreeRelationList(_DWORD **P)
{
  void *v1; // rdi

  if ( P )
  {
    v1 = *P;
    if ( *P )
    {
      PiClearDeviceObjectList(*P);
      ExFreePoolWithTag(v1, 0);
      *P = 0LL;
    }
    ExFreePoolWithTag(P, 'TpnP');
  }
}
