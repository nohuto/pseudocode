/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180080388
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800616D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  char **v3; // rdi
  __int64 v6; // r8
  __m128i v7; // xmm0
  __int64 v8; // r8
  _OWORD *result; // rax
  __int128 v10; // xmm2
  __int128 v11; // xmm0
  int v12[4]; // [rsp+48h] [rbp-49h] BYREF
  __int128 dwFlags; // [rsp+58h] [rbp-39h] BYREF
  DWORD v14[4]; // [rsp+68h] [rbp-29h] BYREF
  _OWORD v15[4]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+27h]
  __int64 Src; // [rsp+108h] [rbp+77h] BYREF

  Src = a3;
  v3 = (char **)(a1 + 8);
  *((_QWORD *)&dwFlags + 1) = 1LL;
  *(_QWORD *)v12 = a1 + 8;
  *(_QWORD *)&dwFlags = L"a";
  v12[2] = 0;
  *(_OWORD *)v14 = *(_OWORD *)v12;
  JsonBuilder::AddValue((char **)(a1 + 8), v12, 0, (__int64)v14, (char **)&dwFlags, 0xFFu, 0, 0LL);
  *(_QWORD *)&dwFlags = Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  *((_QWORD *)&dwFlags + 1) = 3LL;
  *(_QWORD *)v14 = L"ver";
  *(_QWORD *)&v14[2] = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v15,
    v3,
    v6,
    (__int64)v12,
    (char **)v14,
    (__int64)&dwFlags);
  v7 = *a2;
  *(_QWORD *)&dwFlags = L"name";
  *(_QWORD *)v14 = v7.m128i_i64[0];
  *(_QWORD *)&v14[2] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *((_QWORD *)&dwFlags + 1) = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v15,
    v3,
    v8,
    (__int64)v12,
    (char **)&dwFlags,
    (__int64)v14);
  *(_QWORD *)&v14[2] = 4LL;
  *(_QWORD *)v14 = L"time";
  JsonBuilder::AddValue(v3, v15, 0, (__int64)v12, (char **)v14, 0xFAu, 8u, (char *)&Src);
  *(_QWORD *)v14 = L"ext";
  *(_QWORD *)&v14[2] = 3LL;
  JsonBuilder::AddValue(v3, &dwFlags, 0, (__int64)v12, (char **)v14, 0xFFu, 0, 0LL);
  *(_QWORD *)v14 = L"utc";
  *(_QWORD *)&v14[2] = 3LL;
  JsonBuilder::AddValue(v3, v15, 0, (__int64)&dwFlags, (char **)v14, 0xFFu, 0, 0LL);
  *(_QWORD *)v14 = L"metadata";
  *(_QWORD *)&v14[2] = 8LL;
  JsonBuilder::AddValue(v3, v12, 0, (__int64)&dwFlags, (char **)v14, 0xFFu, 0, 0LL);
  *(_QWORD *)v14 = v3;
  v14[2] = 0;
  *(_OWORD *)(a1 + 1040) = *(_OWORD *)v12;
  *(_QWORD *)&dwFlags = L"data";
  *((_QWORD *)&dwFlags + 1) = 4LL;
  result = JsonBuilder::AddValue(v3, v12, 0, (__int64)v14, (char **)&dwFlags, 0xFFu, 0, 0LL);
  v10 = *(_OWORD *)(a1 + 1040);
  *(_QWORD *)v14 = v3;
  *(_OWORD *)(a1 + 1056) = *(_OWORD *)v12;
  v14[2] = 0;
  v11 = *(_OWORD *)v14;
  LOWORD(v16) = 256;
  *(_OWORD *)(a1 + 1072) = v10;
  *(_OWORD *)(a1 + 1088) = v11;
  *(_QWORD *)(a1 + 1104) = v16;
  return result;
}
