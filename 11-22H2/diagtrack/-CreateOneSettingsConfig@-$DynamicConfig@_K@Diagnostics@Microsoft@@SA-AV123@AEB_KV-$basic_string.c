/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801D0F3C
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802AA0B0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B4CB4 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801D0828 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 *a2)
{
  __m128i *v4; // rax
  __m128i *v5; // r8
  _QWORD *v6; // rcx
  __m128i *v7; // rax
  __int64 v8; // rdx
  __int16 v9; // r10
  __m128i v10; // xmm0
  __int16 v11; // r11
  char v12; // r9
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __m128i v15; // [rsp+60h] [rbp-9h] BYREF
  __m128i v16; // [rsp+70h] [rbp+7h] BYREF
  __m128i v17; // [rsp+80h] [rbp+17h] BYREF
  __int64 v18; // [rsp+90h] [rbp+27h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+37h] BYREF

  v14 = a1;
  v4 = (__m128i *)std::wstring::operator std::wstring_view(qword_1804569A8, &v18);
  v15 = *v5;
  v16 = *v4;
  v7 = (__m128i *)std::wstring::operator std::wstring_view(v6, &v19);
  v8 = *a2;
  LOWORD(v14) = v9;
  v10 = *v7;
  WORD1(v14) = v11;
  v17 = v10;
  WORD2(v14) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v8,
    (__int64)&v14,
    &v17,
    &v16,
    0,
    &v15,
    v12);
  return a1;
}
