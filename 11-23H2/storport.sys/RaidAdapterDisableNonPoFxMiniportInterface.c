/*
 * XREFs of RaidAdapterDisableNonPoFxMiniportInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableNonPoFxMiniportInterface(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)(a1 + 5648) )
  {
    return IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 5640), 0);
  }
  return result;
}
