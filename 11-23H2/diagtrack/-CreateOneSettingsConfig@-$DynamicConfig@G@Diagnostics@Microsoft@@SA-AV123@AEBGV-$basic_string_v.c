/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@G@Diagnostics@Microsoft@@SA?AV123@AEBGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CFCBC
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180187054 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801CF12C (--0-$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::CreateOneSettingsConfig(__int64 a1)
{
  __m128i *v2; // rax
  __m128i *v3; // r8
  _QWORD *v4; // rcx
  __m128i *v5; // rax
  __int16 *v6; // r11
  __int16 v7; // dx
  __int16 v8; // r9
  __int16 v9; // r10
  __m128i v10; // xmm0
  int v12; // [rsp+28h] [rbp-31h]
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  __m128i v14; // [rsp+60h] [rbp+7h] BYREF
  __m128i v15; // [rsp+70h] [rbp+17h] BYREF
  __m128i v16; // [rsp+80h] [rbp+27h] BYREF
  __int64 v17; // [rsp+90h] [rbp+37h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+47h] BYREF

  v13 = a1;
  v2 = (__m128i *)std::wstring::operator std::wstring_view(qword_1804539B8, &v17);
  v14 = *v3;
  v15 = *v2;
  v5 = (__m128i *)std::wstring::operator std::wstring_view(v4, &v18);
  v7 = *v6;
  LOWORD(v13) = v8;
  WORD1(v13) = v9;
  v10 = *v5;
  WORD2(v13) = 3;
  v16 = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
    a1,
    v7,
    (__int64)&v13,
    &v16,
    &v15,
    v12,
    &v14);
  return a1;
}
