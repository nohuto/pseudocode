/*
 * XREFs of ?ReadEdidFromRegistry@EDIDCACHE@DxgMonitor@@CAJIPEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callers:
 *     ?GetEdidForTarget@EDIDCACHE@DxgMonitor@@UEAAJU_LUID@@IEQEAEPEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 * Callees:
 *     ?OpenEdidRegistryForTarget@EDIDCACHE@DxgMonitor@@CAJIKAEAPEAXPEAK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgMonitor::EDIDCACHE::ReadEdidFromRegistry(
        unsigned int a1,
        unsigned __int8 *a2,
        enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *a3)
{
  int v6; // eax
  __int64 v7; // rbx
  const WCHAR *v8; // rdx
  NTSTATUS v9; // eax
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN v11; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR Path; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+98h] [rbp-68h]
  int v15; // [rsp+A0h] [rbp-60h]
  const WCHAR *v16; // [rsp+A8h] [rbp-58h]
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *v17; // [rsp+B0h] [rbp-50h]
  int v18; // [rsp+B8h] [rbp-48h]
  enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN *v19; // [rsp+C0h] [rbp-40h]
  int v20; // [rsp+C8h] [rbp-38h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  int v22; // [rsp+D8h] [rbp-28h]
  __int128 v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp+0h]

  Path = 0LL;
  v6 = DxgMonitor::EDIDCACHE::OpenEdidRegistryForTarget(a1, 0x20019u, (void **)&Path, 0LL);
  LODWORD(v7) = v6;
  if ( v6 >= 0 )
  {
    v8 = Path;
    if ( !Path )
    {
      WdLogSingleEntry1(1LL, 221LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"InternalMonEdidHandle", 221LL, 0LL, 0LL, 0LL, 0LL);
      v8 = Path;
    }
    QueryTable.QueryRoutine = 0LL;
    v14 = 0LL;
    v21 = 0LL;
    v22 = 0;
    QueryTable.Name = (PWSTR)L"EDID";
    QueryTable.Flags = 292;
    v16 = L"Origin";
    v17 = &v11;
    v19 = &v11;
    v15 = 292;
    v25 = 0LL;
    v11 = -1;
    *(_DWORD *)a2 = -128;
    QueryTable.EntryContext = a2;
    QueryTable.DefaultType = 50331651;
    QueryTable.DefaultData = a2;
    QueryTable.DefaultLength = 128;
    v18 = 67108868;
    v20 = 4;
    v23 = 0LL;
    v24 = 0LL;
    v9 = RtlQueryRegistryValuesEx(0x40000000u, v8, &QueryTable, 0LL, 0LL);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( v11 != -1 && *(_DWORD *)a2 != -128 )
      {
        *a3 = v11;
LABEL_11:
        ZwClose((HANDLE)Path);
        return (unsigned int)v7;
      }
      v7 = -1073741823LL;
    }
    WdLogSingleEntry3(3LL, v7, (__int64)Path, (__int64)&QueryTable);
    goto LABEL_11;
  }
  WdLogSingleEntry2(3LL, v6, a1);
  return (unsigned int)v7;
}
