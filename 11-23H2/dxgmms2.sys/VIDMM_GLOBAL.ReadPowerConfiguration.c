/*
 * XREFs of ?ReadPowerConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadPowerConfiguration(void)
{
  unsigned int v0; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v1; // [rsp+34h] [rbp-75h] BYREF
  int v2; // [rsp+38h] [rbp-71h] BYREF
  int v3; // [rsp+3Ch] [rbp-6Dh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-69h] BYREF
  __int64 v5; // [rsp+78h] [rbp-31h]
  int v6; // [rsp+80h] [rbp-29h]
  const wchar_t *v7; // [rsp+88h] [rbp-21h]
  unsigned int *v8; // [rsp+90h] [rbp-19h]
  int v9; // [rsp+98h] [rbp-11h]
  int *v10; // [rsp+A0h] [rbp-9h]
  int v11; // [rsp+A8h] [rbp-1h]
  __int128 v12; // [rsp+B0h] [rbp+7h]
  __int128 v13; // [rsp+C0h] [rbp+17h]
  __int128 v14; // [rsp+D0h] [rbp+27h]
  __int64 v15; // [rsp+E0h] [rbp+37h]

  v2 = 300;
  v0 = 300;
  v3 = 300;
  v1 = 300;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.Name = L"MemoryComponentActiveThreshold";
  QueryTable.EntryContext = &v0;
  QueryTable.DefaultData = &v2;
  v7 = L"SelfRefreshMemoryEvictionThreshold";
  v8 = &v1;
  v10 = &v3;
  QueryTable.DefaultLength = 4;
  v6 = 288;
  v9 = 67108868;
  v11 = 4;
  QueryTable.QueryRoutine = 0LL;
  v5 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  qword_1C0076548 = (unsigned __int64)v0 << 20;
  qword_1C0076558 = (unsigned __int64)v1 << 20;
}
