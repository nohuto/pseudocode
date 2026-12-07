/*
 * XREFs of TcpReloadRegistryConfig
 * Callers:
 *     TcpNsiReloadRegistryConfig
 *     TcpStartModule
 * Callees:
 *     TcpCheckLedbatTargetDelay
 *     TcpComputeSynRcvdLimit
 *     TcpConfigureCubicFromReg
 *     TcpUpdateFastopenKey
 *     TcpUpdateMaxPartitionCount
 *     WPP_SF_
 */

__int64 __fastcall TcpReloadRegistryConfig(char a1)
{
  __int64 result; // rax
  char v3; // al
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int ValueKey; // eax
  PVOID v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+20h] [rbp-20h]
  __int64 v15; // [rsp+20h] [rbp-20h]
  __int64 v16; // [rsp+20h] [rbp-20h]
  __int64 v17; // [rsp+20h] [rbp-20h]
  __int64 v18; // [rsp+20h] [rbp-20h]
  __int64 v19; // [rsp+20h] [rbp-20h]
  __int64 v20; // [rsp+20h] [rbp-20h]
  __int64 v21; // [rsp+20h] [rbp-20h]
  __int64 v22; // [rsp+20h] [rbp-20h]
  int v23; // [rsp+78h] [rbp+38h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  __int64 v25; // [rsp+88h] [rbp+48h] BYREF

  v25 = 0LL;
  P = 0LL;
  v23 = 0;
  result = NetioOpenKey(
             (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             (__int64)&v25);
  if ( (int)result < 0 )
  {
    return result;
  }
  LODWORD(v13) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"ConnectFailFast", 4LL, 64LL, v13, (__int64)&P, (__int64)&v23) < 0
    || *(_DWORD *)P > 1u )
  {
    v3 = 0;
  }
  else
  {
    v3 = *(_BYTE *)P;
  }
  ConnectFailFast = v3;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v14) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"SendTrackerSackLimit", 4LL, 64LL, v14, (__int64)&P, (__int64)&v23) < 0 )
  {
    v4 = 256;
  }
  else
  {
    v4 = *(_DWORD *)P;
  }
  TcpSendTrackerSackLimit = v4;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v15) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"TcpPacingRate", 4LL, 64LL, v15, (__int64)&P, (__int64)&v23) >= 0 )
  {
    TcpPacingRate = *(_DWORD *)P;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v16) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"RLedbatTargetDelay", 4LL, 64LL, v16, (__int64)&P, (__int64)&v23) < 0
    || (v5 = *(_DWORD *)P) == 0 )
  {
    v5 = 40;
  }
  RLedbatTargetDelay = v5;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v17) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"TcpSack", 4LL, 64LL, v17, (__int64)&P, (__int64)&v23) < 0
    || (v6 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v6 = 1;
  }
  TcpSackEnabled = v6;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v18) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"TcpFastopenKey", 3LL, 64LL, v18, (__int64)&P, (__int64)&v23) >= 0
    && v23 == 16
    && (int)TcpUpdateFastopenKey((PUCHAR)P, 0x10u) >= 0 )
  {
    TcpFastopenKeyPeriodicUpdate = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_4ed707500f473915eb5ecd0e5c2572f7_Traceguids);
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
  LODWORD(v19) = 1936745300;
  ValueKey = NetioQueryValueKey(v25, (__int64)L"TcpSynRcvdLimit", 4LL, 64LL, v19, (__int64)&P, (__int64)&v23);
  v8 = P;
  if ( ValueKey >= 0 )
  {
    v9 = *(_DWORD *)P;
    if ( *(_DWORD *)P )
    {
      SynRcvdLimitSet = 1;
LABEL_42:
      SynRcvdLimit = v9;
      goto LABEL_43;
    }
  }
  if ( SynRcvdLimitSet )
  {
    SynRcvdLimitSet = 0;
    v9 = TcpComputeSynRcvdLimit(0LL);
    v8 = P;
    goto LABEL_42;
  }
LABEL_43:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    P = 0LL;
  }
  LODWORD(v20) = 1936745300;
  if ( (int)NetioQueryValueKey(
              v25,
              (__int64)L"TcpAllowUnconstrainedInterfaceLso",
              4LL,
              64LL,
              v20,
              (__int64)&P,
              (__int64)&v23) < 0
    || (v10 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v10 = 0;
  }
  TcpAllowUnconstrainedInterfaceLso = v10;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v21) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"CubicSendIdleEnabled", 4LL, 64LL, v21, (__int64)&P, (__int64)&v23) < 0
    || (v11 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v11 = 0;
  }
  CubicSendIdleEnabled = v11;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  LODWORD(v22) = 1936745300;
  if ( (int)NetioQueryValueKey(v25, (__int64)L"TcpBatchOptimizationEnabled", 4LL, 64LL, v22, (__int64)&P, (__int64)&v23) < 0
    || (v12 = *(_DWORD *)P, *(_DWORD *)P > 1u) )
  {
    v12 = 1;
  }
  TcpBatchOptimizationEnabled = v12;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  NetioCloseKey((__int64)&v25);
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return TcpUpdateMaxPartitionCount(a1);
}
