/*
 * XREFs of DeviceSlot_D0EntryCleanupState
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     DeviceSlot_DisableAllDeviceSlots
 *     memset
 *     WPP_RECORDER_SF_qd
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 */

char __fastcall DeviceSlot_D0EntryCleanupState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rbx
  char v6[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = a2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0xAu,
      0xEu,
      (LPGUID)&WPP_89cd3fece2b53994e2caa5355f1e1bb0_Traceguids,
      a1,
      *(_DWORD *)v6);
  }
  if ( *(_BYTE *)(a1 + 80) )
  {
    XilDeviceSlot_InitializeSecureScratchpadBuffers((__int64 *)(a1 + 16));
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 56); i != (__int64 *)(a1 + 56); i = (__int64 *)*i )
    {
      memset((void *)i[2], 0, *((unsigned int *)i + 10));
    }
  }
  return DeviceSlot_DisableAllDeviceSlots(a1, a2, a3);
}
