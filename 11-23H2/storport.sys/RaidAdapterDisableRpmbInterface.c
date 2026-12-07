/*
 * XREFs of RaidAdapterDisableRpmbInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableRpmbInterface(UNICODE_STRING *a1)
{
  NTSTATUS result; // eax

  if ( a1[342].Buffer )
  {
    return IoSetDeviceInterfaceState(a1 + 342, 0);
  }
  return result;
}
