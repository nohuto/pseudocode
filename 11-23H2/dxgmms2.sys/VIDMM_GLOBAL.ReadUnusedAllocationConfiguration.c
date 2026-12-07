/*
 * XREFs of ?ReadUnusedAllocationConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@KAXXZ
 * Callees:
 *     __security_check_cookie
 *     memset
 */

void VIDMM_GLOBAL::ReadUnusedAllocationConfiguration(void)
{
  __int128 *v0; // rbx
  int v1; // [rsp+30h] [rbp-D0h] BYREF
  int v2; // [rsp+34h] [rbp-CCh] BYREF
  int v3; // [rsp+38h] [rbp-C8h] BYREF
  int v4; // [rsp+3Ch] [rbp-C4h] BYREF
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  int v6; // [rsp+44h] [rbp-BCh] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-B4h] BYREF
  int v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+54h] [rbp-ACh] BYREF
  int v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+5Ch] [rbp-A4h] BYREF
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+64h] [rbp-9Ch] BYREF
  int v15; // [rsp+68h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[16]; // [rsp+70h] [rbp-90h] BYREF

  xmmword_1C0076360 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_1C0076380 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_1C0076370 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  xmmword_1C00763A0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  v6 = 1000000;
  v11 = 1000000;
  xmmword_1C0076390 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  v1 = 1;
  v3 = 15;
  v8 = 1;
  v12 = 15;
  v13 = 15;
  qword_1C0076358 = 1LL;
  xmmword_1C0076430 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  v2 = 0;
  v4 = 45;
  v5 = 120;
  v7 = 0;
  v9 = 2;
  v10 = 5;
  v14 = 30;
  v15 = 30;
  xmmword_1C0076420 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 67108868;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Name = L"UnusedTrimmingPeriod";
  QueryTable[0].EntryContext = &qword_1C0076358;
  QueryTable[0].DefaultData = &v1;
  QueryTable[1].Name = L"Unused.MinimumThreshold";
  QueryTable[1].EntryContext = &xmmword_1C0076360;
  QueryTable[1].DefaultData = &v2;
  QueryTable[2].Name = L"Unused.LowThreshold";
  QueryTable[2].EntryContext = (char *)&xmmword_1C0076360 + 8;
  QueryTable[2].DefaultData = &v3;
  QueryTable[3].Name = L"Unused.NormalThreshold";
  QueryTable[3].EntryContext = &xmmword_1C0076370;
  QueryTable[3].DefaultData = &v4;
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
  QueryTable[4].Name = L"Unused.HighThreshold";
  v0 = &xmmword_1C0076420;
  QueryTable[4].Flags = 288;
  QueryTable[4].EntryContext = (char *)&xmmword_1C0076370 + 8;
  QueryTable[4].DefaultData = &v5;
  QueryTable[5].Name = L"Unused.MaximumThreshold";
  QueryTable[5].EntryContext = &xmmword_1C0076380;
  QueryTable[5].DefaultData = &v6;
  QueryTable[6].Name = L"Unused.SelfTrimMinimumThreshold";
  QueryTable[6].EntryContext = (char *)&xmmword_1C0076380 + 8;
  QueryTable[6].DefaultData = &v7;
  QueryTable[7].Name = L"Unused.SelfTrimLowThreshold";
  QueryTable[7].EntryContext = &xmmword_1C0076390;
  QueryTable[7].DefaultData = &v8;
  QueryTable[8].Name = L"Unused.SelfTrimNormalThreshold";
  QueryTable[8].EntryContext = (char *)&xmmword_1C0076390 + 8;
  QueryTable[8].DefaultData = &v9;
  QueryTable[9].Name = L"Unused.SelfTrimHighThreshold";
  QueryTable[9].EntryContext = &xmmword_1C00763A0;
  QueryTable[9].DefaultData = &v10;
  QueryTable[10].Name = L"Unused.SelfTrimMaximumThreshold";
  QueryTable[10].EntryContext = (char *)&xmmword_1C00763A0 + 8;
  QueryTable[10].DefaultData = &v11;
  QueryTable[11].Name = L"Unused.EvictApertureOfferLowThreshold";
  QueryTable[11].DefaultData = &v12;
  QueryTable[4].DefaultType = 67108868;
  QueryTable[4].DefaultLength = 4;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 67108868;
  QueryTable[5].DefaultLength = 4;
  QueryTable[6].QueryRoutine = 0LL;
  QueryTable[6].Flags = 288;
  QueryTable[6].DefaultType = 67108868;
  QueryTable[6].DefaultLength = 4;
  QueryTable[7].QueryRoutine = 0LL;
  QueryTable[7].Flags = 288;
  QueryTable[7].DefaultType = 67108868;
  QueryTable[7].DefaultLength = 4;
  QueryTable[8].QueryRoutine = 0LL;
  QueryTable[8].Flags = 288;
  QueryTable[8].DefaultType = 67108868;
  QueryTable[8].DefaultLength = 4;
  QueryTable[9].QueryRoutine = 0LL;
  QueryTable[9].Flags = 288;
  QueryTable[9].DefaultType = 67108868;
  QueryTable[9].DefaultLength = 4;
  QueryTable[10].QueryRoutine = 0LL;
  QueryTable[10].Flags = 288;
  QueryTable[10].DefaultType = 67108868;
  QueryTable[10].DefaultLength = 4;
  QueryTable[11].QueryRoutine = 0LL;
  QueryTable[11].Flags = 288;
  QueryTable[11].EntryContext = &xmmword_1C0076420;
  QueryTable[11].DefaultType = 67108868;
  QueryTable[11].DefaultLength = 4;
  QueryTable[12].QueryRoutine = 0LL;
  QueryTable[12].Flags = 288;
  QueryTable[12].Name = L"Unused.EvictApertureOfferNormalThreshold";
  QueryTable[12].DefaultType = 67108868;
  QueryTable[12].EntryContext = (char *)&xmmword_1C0076420 + 8;
  QueryTable[12].DefaultData = &v13;
  QueryTable[13].Name = L"Unused.EvictApertureOfferHighThreshold";
  QueryTable[13].EntryContext = &xmmword_1C0076430;
  QueryTable[13].DefaultData = &v14;
  QueryTable[14].Name = L"Unused.EvictApertureOfferMaximumThreshold";
  QueryTable[14].EntryContext = (char *)&xmmword_1C0076430 + 8;
  QueryTable[12].DefaultLength = 4;
  QueryTable[13].Flags = 288;
  QueryTable[13].DefaultType = 67108868;
  QueryTable[13].DefaultLength = 4;
  QueryTable[14].Flags = 288;
  QueryTable[14].DefaultType = 67108868;
  QueryTable[14].DefaultLength = 4;
  QueryTable[14].DefaultData = &v15;
  QueryTable[13].QueryRoutine = 0LL;
  QueryTable[14].QueryRoutine = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
  qword_1C0076358 *= 10000000LL;
  *(_QWORD *)&xmmword_1C0076360 = 10000000 * xmmword_1C0076360;
  *((_QWORD *)&xmmword_1C0076360 + 1) *= 10000000LL;
  *(_QWORD *)&xmmword_1C0076370 = 10000000 * xmmword_1C0076370;
  *((_QWORD *)&xmmword_1C0076370 + 1) *= 10000000LL;
  *(_QWORD *)&xmmword_1C0076380 = 10000000 * xmmword_1C0076380;
  *((_QWORD *)&xmmword_1C0076380 + 1) *= 10000000LL;
  *(_QWORD *)&xmmword_1C0076390 = 10000000 * xmmword_1C0076390;
  *((_QWORD *)&xmmword_1C0076390 + 1) *= 10000000LL;
  *(_QWORD *)&xmmword_1C00763A0 = 10000000 * xmmword_1C00763A0;
  *((_QWORD *)&xmmword_1C00763A0 + 1) *= 10000000LL;
  do
  {
    *(_QWORD *)v0 *= 10000000LL;
    v0 = (__int128 *)((char *)v0 + 8);
  }
  while ( (__int64)v0 < (__int64)&qword_1C0076440 );
}
