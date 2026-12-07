/*
 * XREFs of DeviceSlot_DisableAllDeviceSlots
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_D0EntryCleanupState
 * Callees:
 *     UsbDevice_SetDeviceDisabled
 */

char __fastcall DeviceSlot_DisableAllDeviceSlots(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v5; // rcx
  char result; // al
  __int64 v7; // rcx

  for ( i = 1; i <= *(_DWORD *)(a1 + 96); ++i )
  {
    if ( *(_BYTE *)(a1 + 80) )
    {
      v5 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 72);
    }
    result = i;
    v7 = *(_QWORD *)(v5 + 8LL * i);
    if ( v7 )
    {
      result = UsbDevice_SetDeviceDisabled(v7, a2, a3);
    }
  }
  return result;
}
