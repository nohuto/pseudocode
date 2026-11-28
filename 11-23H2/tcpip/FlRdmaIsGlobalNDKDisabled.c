/*
 * XREFs of FlRdmaIsGlobalNDKDisabled @ 0x1C025316C
 * Callers:
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1C01C4C20 (FlRdmaNsiSetAllGlobalParameters.c)
 *     FlRdmaNsiGetAllGlobalParameters @ 0x1C0253260 (FlRdmaNsiGetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

bool FlRdmaIsGlobalNDKDisabled()
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int128 v2; // [rsp+68h] [rbp+1Fh]
  __int128 v3; // [rsp+78h] [rbp+2Fh]
  __int128 v4; // [rsp+88h] [rbp+3Fh]
  __int64 v5; // [rsp+98h] [rbp+4Fh]
  int v6; // [rsp+B0h] [rbp+67h] BYREF

  v6 = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)FlRdmaReadRegDword;
  QueryTable.Flags = 20;
  QueryTable.Name = (PWSTR)L"NetworkDirectDisable";
  v5 = 0LL;
  QueryTable.EntryContext = &v6;
  QueryTable.DefaultType = 4;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  return RtlQueryRegistryValuesEx(1u, L"NDIS\\Parameters", &QueryTable, 0LL, 0LL) >= 0 && v6 != 0;
}
