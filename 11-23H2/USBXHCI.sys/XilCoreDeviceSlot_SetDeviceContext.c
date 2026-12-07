/*
 * XREFs of XilCoreDeviceSlot_SetDeviceContext
 * Callers:
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     memset
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qdi
 *     WPP_RECORDER_SF_sds
 *     XilUsbDevice_GetDeviceContextBufferLA
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall XilCoreDeviceSlot_SetDeviceContext(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        __int64 DeviceContextBufferLA)
{
  __int64 v5; // r15
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  void *DeviceContextBufferVA; // r13
  __int64 v14; // rax
  size_t v15; // r8
  __int64 v16; // r12
  __int64 v17; // r14
  __int64 v18; // r8
  __int64 v19; // r9
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v22[8]; // [rsp+28h] [rbp-40h]

  v5 = a3;
  v8 = 0;
  DeviceContextBufferVA = (void *)XilUsbDevice_GetDeviceContextBufferVA(a2);
  if ( *(_BYTE *)(v10 + 657) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        v11,
        v12,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
        170,
        "Cannot access device context directly when in secure mode");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  else
  {
    v14 = *(_QWORD *)(v10 + 632);
    if ( v14 )
    {
      v15 = *(unsigned int *)(v14 + 44);
      goto LABEL_4;
    }
  }
  v15 = 0LL;
LABEL_4:
  v16 = a1[7];
  v17 = *(_QWORD *)(a1[3] + 16LL);
  if ( !DeviceContextBufferLA )
  {
    DeviceContextBufferLA = XilUsbDevice_GetDeviceContextBufferLA(a2);
  }
  memset(DeviceContextBufferVA, 0, v15);
  if ( *(_QWORD *)(v16 + 8 * v5) || *(_QWORD *)(v17 + 8 * v5) )
  {
    v8 = -1073741790;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v5;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(a1[1] + 72LL),
        2u,
        0xAu,
        0xCu,
        (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
        *(_QWORD *)v22,
        *(_QWORD *)(v16 + 8 * v5));
    }
  }
  else
  {
    *(_QWORD *)(v16 + 8 * v5) = a2;
    *(_QWORD *)(v17 + 8 * v5) = DeviceContextBufferLA;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdi(*(PVOID *)(a1[1] + 72LL), 0LL, v18, v19, MessageGuid);
    }
  }
  return v8;
}
