/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00B6E84
 * Callers:
 *     TcpStartModule @ 0x1C00B6E30 (TcpStartModule.c)
 *     TcpNsiReloadRegistryConfig @ 0x1C0130DF0 (TcpNsiReloadRegistryConfig.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0087954 (TcpUpdateFastopenKey.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C00B7300 (TcpUpdateMaxPartitionCount.c)
 *     TcpConfigureCubicFromReg @ 0x1C00B9A20 (TcpConfigureCubicFromReg.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C00BA420 (TcpCheckLedbatTargetDelay.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(char a1)
{
  __int64 result; // rax
  char v3; // al
  char v4; // cl
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v13 = 0LL;
  P = 0LL;
  v11 = 0;
  result = NetioOpenKey(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             &v13);
  if ( (int)result >= 0 )
  {
    if ( (int)NetioQueryValueKey(v13, L"ConnectFailFast", 4LL, 64LL, 1936745300, &P, &v11) < 0 || *(_DWORD *)P > 1u )
      v3 = 0;
    else
      v3 = *(_BYTE *)P;
    ConnectFailFast = v3;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"SendTracker", 4LL, 64LL, 1936745300, &P, &v11) < 0 || *(_DWORD *)P > 1u )
      v4 = 1;
    else
      v4 = *(_BYTE *)P;
    TcpSendTrackerEnabled = v4;
    memset(qword_1C0219F90, 0, 4LL * (unsigned __int16)word_1C0219F84);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"SendTrackerSackLimit", 4LL, 64LL, 1936745300, &P, &v11) < 0 )
      v5 = 256;
    else
      v5 = *(_DWORD *)P;
    TcpSendTrackerSackLimit = v5;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"TcpPacingRate", 4LL, 64LL, 1936745300, &P, &v11) >= 0 )
      TcpPacingRate = *(_DWORD *)P;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"RLedbatTargetDelay", 4LL, 64LL, 1936745300, &P, &v11) < 0
      || (v6 = *(_DWORD *)P) == 0 )
    {
      v6 = 40;
    }
    RLedbatTargetDelay = v6;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"TcpFastopenKey", 3LL, 64LL, 1936745300, &P, &v11) >= 0
      && v11 == 16
      && (int)TcpUpdateFastopenKey((PUCHAR)P, 0x10u) >= 0 )
    {
      TcpFastopenKeyPeriodicUpdate = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_3fcaed26b13130386abe6cc606135dc7_Traceguids);
      }
    }
    else
    {
      TcpFastopenKeyPeriodicUpdate = 1;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"TcpAllowUnconstrainedInterfaceLso", 4LL, 64LL, 1936745300, &P, &v11) < 0
      || (v7 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
    {
      v7 = 0;
    }
    TcpAllowUnconstrainedInterfaceLso = v7;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( (int)NetioQueryValueKey(v13, L"CubicSendIdleEnabled", 4LL, 64LL, 1936745300, &P, &v11) < 0
      || (v8 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
    {
      v8 = 0;
    }
    CubicSendIdleEnabled = v8;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( TcpBatchOptimizationFeatureIsEnabled )
    {
      if ( (int)NetioQueryValueKey(v13, L"TcpBatchOptimizationEnabled", 4LL, 64LL, 1936745300, &P, &v11) < 0
        || (v9 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
      {
        v9 = 1;
      }
      TcpBatchOptimizationEnabled = v9;
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
    }
    NetioCloseKey(&v13);
    TcpCheckLedbatTargetDelay();
    TcpConfigureCubicFromReg();
    LOBYTE(v10) = a1;
    return TcpUpdateMaxPartitionCount(v10);
  }
  return result;
}
