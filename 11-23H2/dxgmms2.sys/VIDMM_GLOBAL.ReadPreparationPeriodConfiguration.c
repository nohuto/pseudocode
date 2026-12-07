/*
 * XREFs of ?ReadPreparationPeriodConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void VIDMM_GLOBAL::ReadPreparationPeriodConfiguration(void)
{
  int v0; // [rsp+30h] [rbp-D0h] BYREF
  int v1; // [rsp+34h] [rbp-CCh] BYREF
  int v2; // [rsp+38h] [rbp-C8h] BYREF
  int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+44h] [rbp-BCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[8]; // [rsp+50h] [rbp-B0h] BYREF

  v0 = 1;
  v3 = 1;
  qword_1C0076338 = 1LL;
  dword_1C0076348 = 1;
  v1 = 4;
  v2 = 64;
  v4 = 32;
  dword_1C0076344 = 64;
  dword_1C007634C = 32;
  v5 = 0x7FFFFFFF;
  dword_1C0076340 = 4;
  dword_1C0076350 = 0x7FFFFFFF;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Name = L"PreparationPeriod";
  QueryTable[0].EntryContext = &qword_1C0076338;
  QueryTable[0].DefaultData = &v0;
  QueryTable[1].Name = L"Period.MinimumPolicyHeldPeriod";
  QueryTable[1].EntryContext = &dword_1C0076340;
  QueryTable[1].DefaultData = &v1;
  QueryTable[2].Name = L"Period.MaximumPolicyHeldPeriod";
  QueryTable[2].EntryContext = &dword_1C0076344;
  QueryTable[2].DefaultData = &v2;
  QueryTable[3].Name = L"Period.AlwaysForceMemReset";
  QueryTable[3].EntryContext = &dword_1C0076348;
  QueryTable[3].DefaultData = &v3;
  QueryTable[4].Name = L"Period.EvictionThresholdForMemReset";
  QueryTable[4].EntryContext = &dword_1C007634C;
  QueryTable[4].DefaultData = &v4;
  QueryTable[5].Name = L"Period.NbOfAllocationsThresholdToMRU";
  QueryTable[5].EntryContext = &dword_1C0076350;
  QueryTable[1].Flags = 288;
  QueryTable[1].DefaultType = 67108868;
  QueryTable[1].DefaultLength = 4;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultType = 67108868;
  QueryTable[2].DefaultLength = 4;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultData = &v5;
  QueryTable[5].DefaultLength = 4;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  qword_1C0076338 *= 10000000LL;
  dword_1C007634C <<= 20;
}
