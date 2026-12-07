/*
 * XREFs of PciQueryDeviceInstanceId
 * Callers:
 *     PciFindRecoveryListEntry
 *     PciGetOrCreateRecoveryListEntry
 * Callees:
 *     PciQueryDeviceID
 *     PciQueryInstanceID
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
    {
      return InstanceID;
    }
    return v8;
  }
  return result;
}
