/*
 * XREFs of UsbDevice_SetDeviceDisabled
 * Callers:
 *     DeviceSlot_DisableAllDeviceSlots
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtDisable
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     Endpoint_Disable
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qd
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 *     XilDeviceSlot_SendClearDeviceContextRequest
 */

char __fastcall UsbDevice_SetDeviceDisabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rbp
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  char result; // al
  int v15; // edi
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0xCu,
      0x3Bu,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *(unsigned __int8 *)(a1 + 135),
      *(_QWORD *)a1);
  }
  LOBYTE(a2) = 1;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL);
  Endpoint_Disable(*(_QWORD *)(a1 + 176), a2, a3);
  v8 = (__int64 *)(a1 + 184);
  v9 = 30LL;
  do
  {
    if ( *v8 )
    {
      LOBYTE(v5) = 1;
      Endpoint_Disable(*v8, v5, v6);
      *v8 = 0LL;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = *(unsigned __int8 *)(a1 + 135);
  if ( *(_BYTE *)(v4 + 80) )
  {
    XilDeviceSlot_SendClearDeviceContextRequest((__int64 *)(v4 + 16), a1);
    *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(*(_QWORD *)(v4 + 88)) + 8 * v10) = 0LL;
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v4 + 88), v5, v6, v7);
    v12 = *(_QWORD *)(XilCoreDeviceSlotData[3] + 16LL);
    *(_QWORD *)(XilCoreDeviceSlotData[7] + 8 * v10) = 0LL;
    *(_QWORD *)(v12 + 8 * v10) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = v10;
      WPP_RECORDER_SF_qd(
        *(PVOID *)(XilCoreDeviceSlotData[1] + 72LL),
        4u,
        0xAu,
        0xAu,
        (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
        a1,
        v18);
    }
  }
  v13 = *(_QWORD *)(a1 + 424);
  result = -*(_BYTE *)(a1 + 432);
  v15 = -(*(_BYTE *)(a1 + 432) != 0);
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_WORD *)(a1 + 134) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  v16 = ~v15 & 0xC0000001;
  if ( *(_QWORD *)(a1 + 440) )
  {
    v17 = 1LL;
    if ( *(int *)(a1 + 448) < 0 )
    {
      v17 = 2LL;
    }
    result = UsbDevice_QueueConfigureEndpointEvent(a1, v17);
  }
  if ( v13 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             v13,
             v16);
  }
  return result;
}
