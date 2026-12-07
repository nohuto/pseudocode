/*
 * XREFs of PciGetDeviceCustomSettings
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     PciGetDeviceCustomSetting
 *     PciGetRegistryValue
 *     WPP_RECORDER_SF_DDDd
 */

void __fastcall PciGetDeviceCustomSettings(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v3; // rcx
  _DWORD *DeviceCustomSetting; // rax
  __int64 v5; // rcx
  char v6[8]; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  *(_QWORD *)(a1 + 1968) = 0LL;
  Handle = 0LL;
  v1 = 0LL;
  v12 = 0LL;
  if ( IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 128), 1u, 0x20019u, &Handle) >= 0 )
  {
    PciGetRegistryValue(L"DeviceD0DelayTime", L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7", Handle, 4, &v12, (ULONG *)&v10);
    v1 = (_DWORD *)v12;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v1 )
  {
    *(_QWORD *)(a1 + 1968) |= 1uLL;
    *(_DWORD *)(a1 + 1976) = *v1;
    ExFreePoolWithTag(v1, 'BicP');
    if ( *(_DWORD *)(a1 + 1976) > 0x64u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v3 = *(_QWORD *)(a1 + 144);
        *(_DWORD *)v6 = *(_DWORD *)(v3 + 292);
        WPP_RECORDER_SF_DDDd(
          *(PVOID *)(v3 + 864),
          3u,
          6u,
          0x19u,
          (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
          *(_QWORD *)v6,
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          *(_DWORD *)(a1 + 1976));
      }
      *(_QWORD *)(a1 + 1968) &= ~1uLL;
      *(_DWORD *)(a1 + 1976) = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 48) == 1 )
  {
    DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDataLinkSettleTime");
    if ( DeviceCustomSetting )
    {
      *(_QWORD *)(a1 + 1968) |= 2uLL;
      *(_DWORD *)(a1 + 1980) = *DeviceCustomSetting;
      ExFreePoolWithTag(DeviceCustomSetting, 'BicP');
      if ( *(_DWORD *)(a1 + 1980) > 0x96u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v5 = *(_QWORD *)(a1 + 144);
          LODWORD(v9) = *(_DWORD *)(a1 + 1980);
          LODWORD(v8) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
          LODWORD(v7) = *(_DWORD *)(a1 + 32) & 0x1F;
          *(_DWORD *)v6 = *(_DWORD *)(v5 + 292);
          WPP_RECORDER_SF_DDDd(
            *(PVOID *)(v5 + 864),
            3u,
            6u,
            0x1Au,
            (LPGUID)&WPP_a83896b640c830e4d110bcee8d09494e_Traceguids,
            *(_QWORD *)v6,
            v7,
            v8,
            v9);
        }
        *(_QWORD *)(a1 + 1968) &= ~2uLL;
        *(_DWORD *)(a1 + 1980) = 0;
      }
    }
  }
}
