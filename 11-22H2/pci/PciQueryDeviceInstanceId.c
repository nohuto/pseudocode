/*
 * XREFs of PciQueryDeviceInstanceId @ 0x1C006C4B0
 * Callers:
 *     PciFindRecoveryListEntry @ 0x1C006C1A4 (PciFindRecoveryListEntry.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x1C006C2A8 (PciGetOrCreateRecoveryListEntry.c)
 * Callees:
 *     PciQueryDeviceID @ 0x1C0057170 (PciQueryDeviceID.c)
 *     PciQueryInstanceID @ 0x1C00579FC (PciQueryInstanceID.c)
 */

NTSTATUS __fastcall PciQueryDeviceInstanceId(__int64 a1, wchar_t *a2, wchar_t *a3, _DWORD *a4, _DWORD *a5)
{
  NTSTATUS result; // eax
  int v8; // ebx
  NTSTATUS InstanceID; // eax

  result = PciQueryDeviceID(a1, a2, a4);
  v8 = 0;
  if ( result >= 0 )
  {
    InstanceID = PciQueryInstanceID(a1, a3, a5);
    if ( InstanceID < 0 )
      return InstanceID;
    return v8;
  }
  return result;
}
