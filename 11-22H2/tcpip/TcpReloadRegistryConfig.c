/*
 * XREFs of TcpReloadRegistryConfig @ 0x1C00C8858
 * Callers:
 *     TcpStartModule @ 0x1C00C8D40 (TcpStartModule.c)
 *     TcpNsiReloadRegistryConfig @ 0x1C01429B0 (TcpNsiReloadRegistryConfig.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C00C0734 (TcpUpdateFastopenKey.c)
 *     TcpConfigureCubicFromReg @ 0x1C00C55F4 (TcpConfigureCubicFromReg.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C00C6A00 (TcpCheckLedbatTargetDelay.c)
 *     TcpUpdateMaxPartitionCount @ 0x1C00C6ABC (TcpUpdateMaxPartitionCount.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00C6EC4 (TcpComputeSynRcvdLimit.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 */

__int64 __fastcall TcpReloadRegistryConfig(char a1)
{
  __int64 result; // rax
  char v3; // al
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  result = NetioOpenKey(
             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
             0x80000000LL,
             &v11);
  if ( (int)result < 0 )
    return result;
  if ( (int)NetioQueryValueKey(v11, L"ConnectFailFast", 4LL) < 0 || MEMORY[0] > 1u )
    v3 = 0;
  else
    v3 = MEMORY[0];
  ConnectFailFast = v3;
  if ( (int)NetioQueryValueKey(v11, L"SendTrackerSackLimit", 4LL) < 0 )
    v4 = 256;
  else
    v4 = MEMORY[0];
  TcpSendTrackerSackLimit = v4;
  if ( (int)NetioQueryValueKey(v11, L"TcpPacingRate", 4LL) >= 0 )
    TcpPacingRate = MEMORY[0];
  if ( (int)NetioQueryValueKey(v11, L"RLedbatTargetDelay", 4LL) < 0 || (v5 = MEMORY[0]) == 0 )
    v5 = 40;
  RLedbatTargetDelay = v5;
  if ( (int)NetioQueryValueKey(v11, L"TcpSack", 4LL) < 0 || (v6 = MEMORY[0], MEMORY[0] > 1u) )
    v6 = 1;
  TcpSackEnabled = v6;
  NetioQueryValueKey(v11, L"TcpFastopenKey", 3LL);
  TcpFastopenKeyPeriodicUpdate = 1;
  if ( (int)NetioQueryValueKey(v11, L"TcpSynRcvdLimit", 4LL) >= 0 && (v7 = MEMORY[0]) != 0 )
  {
    SynRcvdLimitSet = 1;
  }
  else
  {
    if ( !SynRcvdLimitSet )
      goto LABEL_23;
    SynRcvdLimitSet = 0;
    v7 = TcpComputeSynRcvdLimit(0LL);
  }
  SynRcvdLimit = v7;
LABEL_23:
  if ( (int)NetioQueryValueKey(v11, L"TcpAllowUnconstrainedInterfaceLso", 4LL) < 0 || (v8 = MEMORY[0], MEMORY[0] > 1u) )
    v8 = 0;
  TcpAllowUnconstrainedInterfaceLso = v8;
  if ( (int)NetioQueryValueKey(v11, L"CubicSendIdleEnabled", 4LL) < 0 || (v9 = MEMORY[0], MEMORY[0] > 1u) )
    v9 = 0;
  CubicSendIdleEnabled = v9;
  if ( (int)NetioQueryValueKey(v11, L"TcpBatchOptimizationEnabled", 4LL) < 0 || (v10 = MEMORY[0], MEMORY[0] > 1u) )
    v10 = 1;
  TcpBatchOptimizationEnabled = v10;
  NetioCloseKey(&v11);
  TcpCheckLedbatTargetDelay();
  TcpConfigureCubicFromReg();
  return TcpUpdateMaxPartitionCount(a1);
}
