/*
 * XREFs of XilDeviceSlot_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_d
 *     XilCoreDeviceSlot_AllocateResources
 *     XilDeviceSlot_AllocateSecureResources
 */

__int64 __fastcall XilDeviceSlot_PrepareHardware(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  bool v3; // zf
  __int64 *v4; // rcx
  unsigned int Resources; // edi
  __int64 v6; // r9
  const char *v7; // rcx
  PVOID Pool2; // rax
  char v10[4]; // [rsp+28h] [rbp-10h]
  char v11[4]; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = a1 + 16;
  v3 = *(_BYTE *)(a1 + 80) == 0;
  v4 = (__int64 *)(a1 + 16);
  if ( v3 )
  {
    Resources = XilCoreDeviceSlot_AllocateResources((__int64)v4);
    *(_DWORD *)(v2 + 80) = *(_DWORD *)(v2 + 16);
    return Resources;
  }
  Resources = XilDeviceSlot_AllocateSecureResources(v4);
  if ( (Resources & 0x80000000) == 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(*(_DWORD *)(v2 + 80) + 1), 'ICHX');
    *(_QWORD *)(v2 + 8) = Pool2;
    if ( Pool2 )
    {
      return Resources;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = Resources;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v1 + 72),
        2u,
        0xAu,
        0x10u,
        (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
        *(_DWORD *)v11);
    }
    v6 = 281LL;
    v7 = "Allocation for LocalUsbDeviceHandleArray failed";
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = Resources;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v1 + 72),
        2u,
        0xAu,
        0xFu,
        (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
        *(_DWORD *)v10);
    }
    v6 = 262LL;
    v7 = "XilDeviceSlot_AllocateSecureResources failed";
  }
  Debug_FreAssertMsg(v7, 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c", v6);
  return Resources;
}
