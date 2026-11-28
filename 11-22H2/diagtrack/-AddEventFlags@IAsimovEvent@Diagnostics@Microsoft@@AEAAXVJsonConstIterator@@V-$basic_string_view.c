/*
 * XREFs of ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E20C8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?0$$CBW4byte@gsl@@$07$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x1800E2288 (--$-0$$CBW4byte@gsl@@$07$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddEventFlags(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        const char *a4)
{
  char v7; // r10
  int v8; // ecx
  char v9; // r10
  int v10; // ecx
  char v11; // r9
  char v12; // al
  bool v13; // r11
  char v14; // r8
  char v15; // al
  char v16; // dl
  __int128 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 v20; // xmm0
  __int64 v21; // rax
  __m128i v22; // xmm0
  int v24; // [rsp+20h] [rbp-60h]
  char Src[16]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v28[4]; // [rsp+70h] [rbp-10h] BYREF
  int v29; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( !*(_BYTE *)(a1 + 284) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4CF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  if ( !*(_BYTE *)(a1 + 286) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4D0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      a4);
  v7 = *(_BYTE *)(a1 + 285);
  v8 = *(unsigned __int8 *)(a1 + 287);
  v9 = v7 + 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x425,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8000FFFFLL,
          v24);
      v11 = 2;
    }
    else
    {
      v11 = 3;
    }
  }
  else
  {
    v11 = 1;
  }
  v12 = *(_BYTE *)(a1 + 288);
  v13 = v12 == 1;
  v14 = (8 * (*(_BYTE *)(a1 + 696) & 1)) | 0x10;
  if ( (*(_BYTE *)(a1 + 696) & 2) == 0 )
    v14 = 8 * (*(_BYTE *)(a1 + 696) & 1);
  if ( v12 == 2 )
    v14 |= 0x20u;
  v15 = *(_BYTE *)(a1 + 699);
  v28[0] = v9;
  v16 = v14 | 0x40;
  v28[3] = v15 & 1;
  if ( !v13 )
    v16 = v14;
  v28[1] = v11;
  v29 = 0;
  v28[2] = v16;
  *(_QWORD *)Src = v28;
  v17 = (__int128 *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v27, Src);
  v20 = *v17;
  v21 = *(_QWORD *)v17;
  *(_OWORD *)v26 = v20;
  if ( v21 != 8 )
  {
    _o_terminate(v19, v18);
    __debugbreak();
  }
  v22 = *a3;
  v26[0] = a3->m128i_i64[0];
  *(_QWORD *)Src = *(_QWORD *)v26[1];
  v26[1] = _mm_srli_si128(v22, 8).m128i_u64[0];
  return JsonBuilder::AddValue((unsigned __int64 *)(a1 + 16), &v27, 0, a2, (char *)v26, 0xF6u, 8u, Src);
}
