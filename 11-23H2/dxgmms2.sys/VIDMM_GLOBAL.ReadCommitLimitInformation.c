/*
 * XREFs of ?ReadCommitLimitInformation@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void VIDMM_GLOBAL::ReadCommitLimitInformation(void)
{
  int v0; // ecx
  __int64 v1; // r8
  int v2; // edx
  int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v7; // [rsp+3Ch] [rbp-C4h] BYREF
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 50;
  v8 = 0;
  qword_1C00762A0 = 0LL;
  v5 = 0;
  v6 = 0;
  v9 = 80;
  v7 = 80;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"PinnedBackingStoreLimit";
  QueryTable[1].Flags = 288;
  QueryTable[2].Flags = 288;
  QueryTable[0].EntryContext = &qword_1C00762A0;
  QueryTable[0].DefaultData = &v8;
  QueryTable[1].Name = L"MinimumSystemMemoryCommitLimit";
  QueryTable[1].EntryContext = &v5;
  QueryTable[2].Name = L"SmallSystemMemorySize";
  QueryTable[2].EntryContext = &v6;
  QueryTable[3].Name = L"SystemPartitionCommitLimitPercentage";
  QueryTable[3].EntryContext = &v4;
  QueryTable[3].DefaultData = &v4;
  QueryTable[4].Name = L"SecondaryPartitionCommitLimitPercentage";
  QueryTable[4].EntryContext = &v7;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 67108868;
  QueryTable[3].DefaultLength = 4;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[4].DefaultData = &v9;
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[1].DefaultData = 0LL;
  QueryTable[1].DefaultLength = 0;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].DefaultType = 0x4000000;
  QueryTable[2].DefaultData = 0LL;
  QueryTable[2].DefaultLength = 0;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[4].QueryRoutine = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  v0 = v4;
  v1 = qword_1C00762A0 << 20;
  v2 = v5 << 20;
  qword_1C00762A0 <<= 20;
  if ( (unsigned int)(v5 << 20) <= 0x4000000 )
  {
    v2 = 0x4000000;
  }
  if ( v4 >= 0x64 )
  {
    v0 = 100;
  }
  else if ( v4 <= 5 )
  {
    v0 = 5;
  }
  v3 = v7;
  if ( v7 >= 0x64 )
  {
    v3 = 100;
  }
  else if ( v7 <= 5 )
  {
    v3 = 5;
  }
  dword_1C00765B0 = v2;
  dword_1C00765B4 = v6 << 20;
  dword_1C00765B8 = v0;
  dword_1C00765BC = v3;
  if ( !v1 )
  {
    qword_1C00762A0 = (unsigned __int64)qword_1C0076288 >> 3;
  }
}
