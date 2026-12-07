/*
 * XREFs of ?_TdrIsTestMode@@YA_NXZ
 * Callers:
 *     ?TdrDbgCtrl@@YAJW4_TDR_DBG_CTRL@@@Z
 * Callees:
 *     <none>
 */

bool _TdrIsTestMode(void)
{
  NTSTATUS v0; // eax
  int v1; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v4; // [rsp+68h] [rbp+1Fh]
  int v5; // [rsp+70h] [rbp+27h]
  __int128 v6; // [rsp+78h] [rbp+2Fh]
  __int128 v7; // [rsp+88h] [rbp+3Fh]
  __int64 v8; // [rsp+98h] [rbp+4Fh]
  int v9; // [rsp+B0h] [rbp+67h] BYREF
  int v10; // [rsp+B8h] [rbp+6Fh] BYREF

  QueryTable.Flags = 288;
  v10 = 0;
  v9 = 0;
  QueryTable.Name = L"TdrTestMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.EntryContext = &v9;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = &v10;
  QueryTable.DefaultLength = 4;
  v8 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v0 = RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
         &QueryTable,
         0LL,
         0LL);
  v1 = v9;
  if ( v0 < 0 )
  {
    v1 = 0;
  }
  return v1 != 0;
}
