/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C5A74
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802705E8 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027AE10 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801C5300 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        char a4)
{
  void *v6; // r8
  __m128i v7; // xmm0
  void *v8; // rax
  __int64 v9; // rdx
  __m128i v11; // [rsp+40h] [rbp-9h] BYREF
  __m128i v12; // [rsp+50h] [rbp+7h] BYREF
  __m128i v13; // [rsp+60h] [rbp+17h] BYREF
  int v14; // [rsp+70h] [rbp+27h] BYREF
  int v15; // [rsp+74h] [rbp+2Bh]

  v15 = HIDWORD(a1);
  v14 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::m_forceOneSettingsConfigsToLocal )
  {
    v14 = 196608;
    a4 = 0;
  }
  v6 = &qword_1804026F8;
  v7 = *a3;
  v8 = &qword_1804026F8;
  if ( (unsigned __int64)qword_180402710 >= 8 )
  {
    v8 = (void *)qword_1804026F8;
    v6 = (void *)qword_1804026F8;
  }
  v9 = *a2;
  v11.m128i_i64[0] = (__int64)v8;
  v11.m128i_i64[1] = qword_180402708;
  v12.m128i_i64[1] = qword_180402708;
  v12.m128i_i64[0] = (__int64)v6;
  v13 = v7;
  LOWORD(v15) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::DynamicConfig<unsigned __int64>(
    a1,
    v9,
    (__int64)&v14,
    &v12,
    &v11,
    0,
    &v13,
    a4);
  return a1;
}
