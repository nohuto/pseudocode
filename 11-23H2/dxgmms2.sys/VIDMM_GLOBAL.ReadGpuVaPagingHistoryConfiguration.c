/*
 * XREFs of ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     Feature_GpuVaPagingHistoryFre__private_ReportDeviceUsage
 */

void VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration(void)
{
  NTSTATUS v0; // eax
  bool v1; // bl
  NTSTATUS v2; // eax
  int v3; // edx
  unsigned int v4; // ecx
  unsigned int v5; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-29h] BYREF
  __int128 v7; // [rsp+68h] [rbp+Fh]
  __int128 v8; // [rsp+78h] [rbp+1Fh]
  __int128 v9; // [rsp+88h] [rbp+2Fh]
  __int64 v10; // [rsp+98h] [rbp+3Fh]
  int v11; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v12; // [rsp+C8h] [rbp+6Fh] BYREF

  Feature_GpuVaPagingHistoryFre__private_ReportDeviceUsage();
  v11 = 391174;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled = 1;
  v12 = (unsigned __int64)qword_1C0076288 > 0x53333333 ? 0x40 : 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"GpuVaPagingHistorySize";
  QueryTable.DefaultData = 0LL;
  QueryTable.EntryContext = &v12;
  QueryTable.DefaultLength = 0;
  v7 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v0 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.Name = L"GpuVaPagingHistoryMask";
  v1 = v0 >= 0;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.EntryContext = &v11;
  QueryTable.DefaultLength = 0;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v2 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  v3 = v11;
  if ( v2 < 0 && v1 )
  {
    v3 = -1;
  }
  v4 = v12;
  if ( VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled && v12 )
  {
    v5 = v12 >= 0x1FFFFFF ? 0x7FFFFFFF : v12 << 6;
    v4 = (((((((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 8) | ((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 16) | ((((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 8) | ((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1))
       - ((((((((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 8) | ((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 16) | ((((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 8) | ((((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 4) | ((v5 | (v5 >> 1)) >> 2) | v5 | (v5 >> 1)) >> 1);
    if ( v4 <= 0x1000 )
    {
      v4 = 4096;
    }
  }
  dword_1C007645C = v4;
  dword_1C0076460 = v3;
  if ( v4 >= 0x3FFFFFF )
  {
    dword_1C0076464 = 0x7FFFFFFF;
  }
  else
  {
    dword_1C0076464 = 32 * v4;
  }
}
