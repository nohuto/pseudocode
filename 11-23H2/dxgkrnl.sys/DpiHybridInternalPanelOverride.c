/*
 * XREFs of DpiHybridInternalPanelOverride
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     <none>
 */

bool DpiHybridInternalPanelOverride()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+68h] [rbp+1Fh]
  int v3; // [rsp+70h] [rbp+27h]
  __int128 v4; // [rsp+78h] [rbp+2Fh]
  __int128 v5; // [rsp+88h] [rbp+3Fh]
  __int64 v6; // [rsp+98h] [rbp+4Fh]
  int v7; // [rsp+B0h] [rbp+67h] BYREF

  if ( !g_OSTestSigningEnabled )
  {
    return 0;
  }
  v7 = 0;
  QueryTable.QueryRoutine = 0LL;
  v2 = 0LL;
  v3 = 0;
  QueryTable.Name = L"HybridInternalPanelOverrideEnable";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v7;
  QueryTable.DefaultData = &v7;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v6 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  return v7 != 0;
}
