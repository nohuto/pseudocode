/*
 * XREFs of DeviceSlot_ControllerResetPostReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     DeviceSlot_DisableAllDeviceSlots
 *     DeviceSlot_Initialize
 *     memset
 *     UsbDevice_ControllerResetPostReset
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 */

__int64 __fastcall DeviceSlot_ControllerResetPostReset(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *j; // rdi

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
    v6 = *(_QWORD *)(v5 + 8LL * i);
    if ( v6 )
    {
      UsbDevice_ControllerResetPostReset(v6);
    }
  }
  DeviceSlot_DisableAllDeviceSlots(a1, a2, a3);
  if ( *(_BYTE *)(a1 + 80) )
  {
    XilDeviceSlot_InitializeSecureScratchpadBuffers((__int64 *)(a1 + 16));
  }
  else
  {
    for ( j = *(__int64 **)(a1 + 56); j != (__int64 *)(a1 + 56); j = (__int64 *)*j )
    {
      memset((void *)j[2], 0, *((unsigned int *)j + 10));
    }
  }
  return DeviceSlot_Initialize(a1);
}
