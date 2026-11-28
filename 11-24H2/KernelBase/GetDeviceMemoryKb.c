/*
 * XREFs of GetDeviceMemoryKb @ 0x1800BC2C0
 * Callers:
 *     GetPhysicallyInstalledSystemMemory @ 0x1800BBC20 (GetPhysicallyInstalledSystemMemory.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800C971C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800C9998 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     QueryIgnoreLogicalMemoryDevices @ 0x1801931D0 (QueryIgnoreLogicalMemoryDevices.c)
 */

__int64 __fastcall GetDeviceMemoryKb(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  __int16 v7; // ax
  unsigned __int64 v8; // rax
  unsigned __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // [rsp+40h] [rbp+8h]

  v6 = 1;
  if ( *(_BYTE *)(a1 + 18) == 31 && (*(_WORD *)(a1 + 19) & 0x1000) != 0 && *(_BYTE *)(a1 + 1) >= 0x54u )
  {
    v12 = (unsigned int)Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState;
    if ( (Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState & 0x10) == 0 )
    {
      LODWORD(v12) = Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        &Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_descriptor,
        v12,
        3LL,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v12,
        3LL,
        &Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_descriptor);
    }
    *a2 = 0LL;
    *a3 = 0LL;
    if ( (unsigned int)QueryIgnoreLogicalMemoryDevices() )
      *a2 = *(_QWORD *)(a1 + 60) >> 10;
    else
      *a3 = *(_QWORD *)(a1 + 76) >> 10;
  }
  else if ( *(_WORD *)(a1 + 12) == 0xFFFF || *(_BYTE *)(a1 + 1) >= 0x54u && *(_QWORD *)(a1 + 60) == -1LL )
  {
    return 0;
  }
  else
  {
    *a3 = 0LL;
    if ( *(_BYTE *)(a1 + 1) >= 0x54u && (v10 = *(_QWORD *)(a1 + 60)) != 0 )
    {
      v8 = v10 >> 10;
    }
    else
    {
      v7 = *(_WORD *)(a1 + 12);
      if ( v7 < 0 )
      {
        v8 = v7 & 0x7FFF;
      }
      else if ( *(_BYTE *)(a1 + 1) >= 0x22u && v7 == 0x7FFF && (v11 = *(_DWORD *)(a1 + 28)) != 0 )
      {
        v8 = (unsigned int)(v11 << 10);
      }
      else
      {
        v8 = (unsigned __int64)(unsigned __int16)v7 << 10;
      }
    }
    *a2 = v8;
  }
  return v6;
}
