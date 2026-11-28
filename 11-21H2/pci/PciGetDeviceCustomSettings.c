/*
 * XREFs of PciGetDeviceCustomSettings @ 0x1C0045008
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C004D940 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDd @ 0x1C000E88C (WPP_RECORDER_SF_DDDd.c)
 *     PciGetDeviceCustomSetting @ 0x1C004556C (PciGetDeviceCustomSetting.c)
 */

void __fastcall PciGetDeviceCustomSettings(__int64 a1)
{
  _DWORD *DeviceCustomSetting; // rax
  _DWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  *(_QWORD *)(a1 + 1960) = 0LL;
  DeviceCustomSetting = (_DWORD *)PciGetDeviceCustomSetting(a1, L"DeviceD0DelayTime");
  if ( DeviceCustomSetting )
  {
    *(_QWORD *)(a1 + 1960) |= 1uLL;
    *(_DWORD *)(a1 + 1968) = *DeviceCustomSetting;
    ExFreePoolWithTag(DeviceCustomSetting, 0x42696350u);
    if ( *(_DWORD *)(a1 + 1968) > 0x64u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDd(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          3u,
          *(_DWORD *)(a1 + 32) & 0x1F,
          0x18u,
          (__int64)&WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          *(_DWORD *)(a1 + 32) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
          *(_DWORD *)(a1 + 1968));
      }
      *(_QWORD *)(a1 + 1960) &= ~1uLL;
      *(_DWORD *)(a1 + 1968) = 0;
    }
  }
  if ( *(_BYTE *)(a1 + 48) == 1 )
  {
    v3 = (_DWORD *)PciGetDeviceCustomSetting(a1, L"BusDataLinkSettleTime");
    if ( v3 )
    {
      *(_QWORD *)(a1 + 1960) |= 2uLL;
      *(_DWORD *)(a1 + 1972) = *v3;
      ExFreePoolWithTag(v3, 0x42696350u);
      if ( *(_DWORD *)(a1 + 1972) > 0x96u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          v4 = *(_QWORD *)(a1 + 144);
          LODWORD(v8) = *(_DWORD *)(a1 + 1972);
          LODWORD(v7) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
          LODWORD(v6) = *(_DWORD *)(a1 + 32) & 0x1F;
          LODWORD(v5) = *(_DWORD *)(v4 + 292);
          WPP_RECORDER_SF_DDDd(
            *(_QWORD *)(v4 + 864),
            3u,
            (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
            0x19u,
            (__int64)&WPP_338c7673b79537bef1d1e5eee950c1e3_Traceguids,
            v5,
            v6,
            v7,
            v8);
        }
        *(_QWORD *)(a1 + 1960) &= ~2uLL;
        *(_DWORD *)(a1 + 1972) = 0;
      }
    }
  }
}
