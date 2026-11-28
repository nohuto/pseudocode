/*
 * XREFs of ?RepopulateJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027CA94
 * Callers:
 *     ?ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027C890 (-ParseFromBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18008CF80 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::RepopulateJsonState(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  char *v1; // rbx
  __m128i v3; // xmm1
  __int128 v4; // xmm2
  __m128i v5; // xmm0
  __m128i v6; // [rsp+20h] [rbp-19h] BYREF
  __m128i v7; // [rsp+30h] [rbp-9h] BYREF
  __m128i v8; // [rsp+40h] [rbp+7h] BYREF
  __int64 v9; // [rsp+80h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v6.m128i_i32[2] = 0;
  v1 = (char *)this + 16;
  v6.m128i_i64[0] = (__int64)this + 16;
  v7.m128i_i64[0] = (__int64)L"a";
  v7.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((__int64)this + 16, &v8, (__int64)&v6, &v7);
  if ( !v8.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x161,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6.m128i_i32[0]);
  v7.m128i_i64[1] = 3LL;
  v7.m128i_i64[0] = (__int64)L"ext";
  JsonBuilder::find<>((__int64)v1, &v6, (__int64)&v8, &v7);
  if ( !v6.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x164,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6.m128i_i32[0]);
  v8.m128i_i64[1] = 8LL;
  v8.m128i_i64[0] = (__int64)L"metadata";
  *(__m128i *)((char *)this + 1096) = *JsonBuilder::find<>((__int64)v1, &v7, (__int64)&v6, &v8);
  if ( !*((_DWORD *)this + 276) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x167,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6.m128i_i32[0]);
  v8.m128i_i64[1] = 7LL;
  v8.m128i_i64[0] = (__int64)L"privacy";
  *(__m128i *)((char *)this + 1112) = *JsonBuilder::find<>((__int64)v1, &v7, (__int64)&v6, &v8);
  if ( !*((_DWORD *)this + 280) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6.m128i_i32[0]);
  v8.m128i_i32[2] = 0;
  v8.m128i_i64[0] = (__int64)v1;
  v6 = v8;
  v7.m128i_i64[0] = (__int64)L"data";
  v7.m128i_i64[1] = 4LL;
  JsonBuilder::find<>((__int64)v1, &v8, (__int64)&v6, &v7);
  if ( !v8.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v6.m128i_i32[0]);
  v3 = v8;
  v8.m128i_i32[2] = 0;
  v4 = *(_OWORD *)((char *)this + 1096);
  v8.m128i_i64[0] = (__int64)v1;
  v5 = v8;
  *(__m128i *)((char *)this + 1128) = v3;
  LOWORD(v9) = 256;
  *(_OWORD *)((char *)this + 1144) = v4;
  *(__m128i *)((char *)this + 1160) = v5;
  *((_QWORD *)this + 147) = v9;
}
