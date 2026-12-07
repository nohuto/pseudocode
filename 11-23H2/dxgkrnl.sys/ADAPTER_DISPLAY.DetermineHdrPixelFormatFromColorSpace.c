/*
 * XREFs of ?DetermineHdrPixelFormatFromColorSpace@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@PEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 * Callees:
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     DxgkLogInternalTriageEvent
 *     MonitorIsMonitorAndLinkHDRCapable
 */

__int64 __fastcall ADAPTER_DISPLAY::DetermineHdrPixelFormatFromColorSpace(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v8; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-29h] BYREF
  __int64 v10; // [rsp+88h] [rbp+Fh]
  int v11; // [rsp+90h] [rbp+17h]
  __int128 v12; // [rsp+98h] [rbp+1Fh]
  __int128 v13; // [rsp+A8h] [rbp+2Fh]
  __int64 v14; // [rsp+B8h] [rbp+3Fh]
  int v15; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = 0;
  if ( !g_OSTestSigningEnabled )
  {
    goto LABEL_4;
  }
  v15 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"HighColor";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v15;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = &v15;
  QueryTable.DefaultLength = 4;
  v14 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  if ( RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\Dwm", &QueryTable, 0LL, 0LL) < 0
    || (unsigned int)(v15 - 1) > 4 )
  {
LABEL_4:
    if ( a2 != 12 )
    {
      if ( a2 != 30 )
      {
        if ( a2 == 33 )
        {
          v8 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 436LL);
          if ( (v8 & 0x200) == 0 && (v8 & 8) == 0 )
          {
            WdLogSingleEntry1(1LL, 3090LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"this->GetAdapter()->IsXBoxOneDevice() || this->GetAdapter()->IsSoftGPU()",
              3090LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        return v3;
      }
      return 3;
    }
    v15 = 0;
    if ( (int)MonitorIsMonitorAndLinkHDRCapable(a3, (union MONITOR_AND_LINK_HDR_CAPS *)&v15) < 0 || (v15 & 1) == 0 )
    {
      return v3;
    }
    return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
  }
  switch ( v15 )
  {
    case 1:
      return (unsigned int)ADAPTER_DISPLAY::GetPreferredHdrPixelFormat(a1);
    case 2:
      return 1;
    case 3:
      return 2;
    case 5:
      return 3;
  }
  return v3;
}
