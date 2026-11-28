/*
 * XREFs of ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x180104CE8
 * Callers:
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180124444 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 * Callees:
 *     ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x180104E48 (-DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z.c)
 *     ?NormalizedBoundaries@DiyFp@internal@rapidjson@@QEBAXPEAU123@0@Z @ 0x180105058 (-NormalizedBoundaries@DiyFp@internal@rapidjson@@QEBAXPEAU123@0@Z.c)
 *     ??0DiyFp@internal@rapidjson@@QEAA@N@Z @ 0x180124B04 (--0DiyFp@internal@rapidjson@@QEAA@N@Z.c)
 */

void __fastcall rapidjson::internal::Grisu2(rapidjson::internal *this, double a2, char *a3, int *a4)
{
  unsigned __int64 v4; // rdx
  double v5; // xmm0_8
  unsigned __int64 v8; // rsi
  int v9; // r11d
  int v10; // r8d
  double v11; // xmm1_8
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // r10d
  unsigned __int64 v16; // rax
  int v17; // r8d
  unsigned __int128 v18; // rax
  __int64 v19; // r8
  unsigned __int128 v20; // rax
  int *v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h]
  unsigned __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-28h]
  unsigned __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  int v27; // [rsp+68h] [rbp-8h]

  v8 = v4;
  rapidjson::internal::DiyFp::DiyFp((rapidjson::internal::DiyFp *)&v23, v5);
  v25 = 0LL;
  v21 = 0LL;
  v22 = 0;
  rapidjson::internal::DiyFp::NormalizedBoundaries(
    (rapidjson::internal::DiyFp *)&v23,
    (struct rapidjson::internal::DiyFp *)&v25,
    (struct rapidjson::internal::DiyFp *)&v21);
  v9 = v22;
  v10 = v24;
  v11 = (double)(-61 - v22) * 0.3010299956639811 + 347.0;
  v12 = (int)v11 + 1;
  if ( v11 - (double)(int)v11 <= 0.0 )
    v12 = (int)v11;
  v13 = (unsigned int)((v12 >> 3) + 1);
  *a4 = 348 - 8 * v13;
  v14 = `rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_F[v13];
  v15 = `rapidjson::internal::GetCachedPowerByIndex'::`2'::kCachedPowers_E[v13];
  _BitScanReverse64(&v16, v23);
  v17 = v10 - (63 - v16);
  v18 = (v23 << (63 - (unsigned __int8)v16)) * (unsigned __int128)(unsigned __int64)v14;
  if ( (v18 & 0x8000000000000000uLL) != 0LL )
    ++*((_QWORD *)&v18 + 1);
  v26 = *((_QWORD *)&v18 + 1);
  v27 = v15 + v17 + 64;
  v19 = ((unsigned __int64)v21 * (unsigned __int128)(unsigned __int64)v14) >> 64;
  if ( (__int64)v21 * v14 < 0 )
    ++v19;
  v20 = v25 * (unsigned __int128)(unsigned __int64)v14;
  v24 = v15 + v9 + 64;
  if ( (v20 & 0x8000000000000000uLL) != 0LL )
    ++*((_QWORD *)&v20 + 1);
  v23 = v19 - 1;
  rapidjson::internal::DigitGen(
    (rapidjson::internal *)&v26,
    (const struct rapidjson::internal::DiyFp *)&v23,
    (const struct rapidjson::internal::DiyFp *)(v19 - 1 - *((_QWORD *)&v20 + 1) - 1),
    v8,
    a3,
    a4,
    v21);
}
