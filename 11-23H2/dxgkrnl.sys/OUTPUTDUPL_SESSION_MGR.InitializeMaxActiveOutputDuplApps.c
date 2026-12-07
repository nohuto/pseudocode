/*
 * XREFs of ?InitializeMaxActiveOutputDuplApps@OUTPUTDUPL_SESSION_MGR@@AEAAXXZ
 * Callers:
 *     ??0OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall OUTPUTDUPL_SESSION_MGR::InitializeMaxActiveOutputDuplApps(OUTPUTDUPL_SESSION_MGR *this)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v3; // [rsp+68h] [rbp+1Fh]
  int v4; // [rsp+70h] [rbp+27h]
  __int128 v5; // [rsp+78h] [rbp+2Fh]
  __int128 v6; // [rsp+88h] [rbp+3Fh]
  __int64 v7; // [rsp+98h] [rbp+4Fh]
  int v8; // [rsp+B0h] [rbp+67h] BYREF

  QueryTable.Flags = 288;
  QueryTable.QueryRoutine = 0LL;
  v3 = 0LL;
  v8 = 4;
  QueryTable.DefaultLength = 4;
  QueryTable.Name = L"OutputDuplicationSessionApplicationLimit";
  v4 = 0;
  QueryTable.DefaultData = &v8;
  QueryTable.EntryContext = this;
  QueryTable.DefaultType = 67108868;
  v5 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( (unsigned int)(*(_DWORD *)this - 1) > 0xF )
  {
    *(_DWORD *)this = v8;
  }
}
