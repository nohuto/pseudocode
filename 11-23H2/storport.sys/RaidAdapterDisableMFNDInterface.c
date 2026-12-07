/*
 * XREFs of RaidAdapterDisableMFNDInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableMFNDInterface(__int64 a1)
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)(a1 + 5952) )
  {
    return IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 5944), 0);
  }
  return result;
}
