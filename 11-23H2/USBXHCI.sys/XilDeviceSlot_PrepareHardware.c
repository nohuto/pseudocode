/*
 * XREFs of XilDeviceSlot_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 *     XilCoreDeviceSlot_AllocateResources
 *     XilDeviceSlot_AllocateSecureResources
 */

__int64 __fastcall XilDeviceSlot_PrepareHardware(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  bool v3; // zf
  __int64 *v4; // rcx
  int Resources; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID Pool2; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]
  int MessageGuida; // [rsp+20h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = a1 + 16;
  v3 = *(_BYTE *)(a1 + 80) == 0;
  v4 = (__int64 *)(a1 + 16);
  if ( v3 )
  {
    Resources = XilCoreDeviceSlot_AllocateResources((__int64)v4);
    *(_DWORD *)(v2 + 80) = *(_DWORD *)(v2 + 16);
  }
  else
  {
    Resources = XilDeviceSlot_AllocateSecureResources(v4);
    if ( Resources >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(*(_DWORD *)(v2 + 80) + 1), 'ICHX');
      *(_QWORD *)(v2 + 8) = Pool2;
      if ( Pool2 )
      {
        return (unsigned int)Resources;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v1 + 72),
          2u,
          0xAu,
          0x10u,
          (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            v12,
            v13,
            MessageGuida,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            25,
            "Allocation for LocalUsbDeviceHandleArray failed");
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v1 + 72), 2u, 0xAu, 0xFu, (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v7,
          v8,
          v9,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
          6,
          "XilDeviceSlot_AllocateSecureResources failed");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  return (unsigned int)Resources;
}
