/*
 * XREFs of ?GetCabcOptionFromRegistry@@YAJPEAK@Z
 * Callers:
 *     ?InitializeCABCStateV2@DXGADAPTER@@AEAAJXZ
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCabcOptionFromRegistry(unsigned int *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  NTSTATUS v4; // eax
  int v5; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+68h] [rbp-98h]
  int v9; // [rsp+70h] [rbp-90h]
  __int128 v10; // [rsp+78h] [rbp-88h]
  __int128 v11; // [rsp+88h] [rbp-78h]
  __int64 v12; // [rsp+98h] [rbp-68h]
  _RTL_QUERY_REGISTRY_TABLE v13; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v14; // [rsp+D8h] [rbp-28h]
  int v15; // [rsp+E0h] [rbp-20h]
  __int128 v16; // [rsp+E8h] [rbp-18h]
  __int128 v17; // [rsp+F8h] [rbp-8h]
  __int64 v18; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+130h] [rbp+30h] BYREF
  int v20; // [rsp+138h] [rbp+38h] BYREF
  int v21; // [rsp+140h] [rbp+40h] BYREF
  int v22; // [rsp+148h] [rbp+48h] BYREF

  QueryTable.QueryRoutine = 0LL;
  v8 = 0LL;
  v9 = 0;
  QueryTable.Name = (PWSTR)L"CABCOption";
  v21 = 2;
  QueryTable.EntryContext = &v20;
  v20 = 2;
  QueryTable.DefaultData = &v21;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultLength = 4;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v2 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = v20;
  }
  else
  {
    WdLogSingleEntry1(3LL, v2);
    v19 = 0;
    v22 = 0;
    v13.QueryRoutine = 0LL;
    v14 = 0LL;
    v15 = 0;
    v13.Name = L"DisableCABC";
    v13.EntryContext = &v19;
    v13.DefaultData = &v22;
    v13.Flags = 288;
    v13.DefaultType = 0x4000000;
    v13.DefaultLength = 4;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    v4 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v13, 0LL, 0LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(3LL, v4);
    }
    v5 = v19 != 1 ? 2 : 0;
  }
  *a1 = v5;
  return v3;
}
