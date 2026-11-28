/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@N@Diagnostics@Microsoft@@SA?AV123@AEBNV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C5970
 * Callers:
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027AE10 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801C4EF0 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<double>::CreateOneSettingsConfig(
        __int64 a1,
        double *a2,
        __m128i *a3)
{
  char v5; // r9
  void *v6; // r8
  __m128i v7; // xmm0
  void *v8; // rax
  double v9; // xmm1_8
  int v11; // [rsp+28h] [rbp-11h]
  __m128i v12; // [rsp+40h] [rbp+7h] BYREF
  __m128i v13; // [rsp+50h] [rbp+17h] BYREF
  __m128i v14; // [rsp+60h] [rbp+27h] BYREF
  int v15; // [rsp+70h] [rbp+37h] BYREF
  int v16; // [rsp+74h] [rbp+3Bh]

  v16 = HIDWORD(a1);
  v15 = 2;
  v5 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<double>::m_forceOneSettingsConfigsToLocal )
  {
    v15 = 196608;
    v5 = 0;
  }
  v6 = &qword_1804026F8;
  v7 = *a3;
  v8 = &qword_1804026F8;
  if ( (unsigned __int64)qword_180402710 >= 8 )
  {
    v8 = (void *)qword_1804026F8;
    v6 = (void *)qword_1804026F8;
  }
  v12.m128i_i64[0] = (__int64)v8;
  v12.m128i_i64[1] = qword_180402708;
  v13.m128i_i64[1] = qword_180402708;
  v13.m128i_i64[0] = (__int64)v6;
  v14 = v7;
  v9 = *a2;
  LOWORD(v16) = 3;
  Microsoft::Diagnostics::DynamicConfig<double>::DynamicConfig<double>(a1, v9, (__int64)&v15, &v13, &v12, v11, &v14, v5);
  return a1;
}
