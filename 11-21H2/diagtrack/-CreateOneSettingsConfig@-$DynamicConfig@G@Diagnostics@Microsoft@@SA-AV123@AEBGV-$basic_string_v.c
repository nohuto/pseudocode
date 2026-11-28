/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@G@Diagnostics@Microsoft@@SA?AV123@AEBGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C587C
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194B54 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1801C4CF0 (--0-$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::CreateOneSettingsConfig(
        __int64 a1,
        __int16 *a2,
        __m128i *a3)
{
  __m128i v4; // xmm0
  void *v5; // r8
  void *v6; // rax
  __int16 v7; // dx
  int v9; // [rsp+28h] [rbp-11h]
  __m128i v10; // [rsp+40h] [rbp+7h] BYREF
  __m128i v11; // [rsp+50h] [rbp+17h] BYREF
  __m128i v12; // [rsp+60h] [rbp+27h] BYREF
  int v13; // [rsp+70h] [rbp+37h] BYREF
  int v14; // [rsp+74h] [rbp+3Bh]

  v14 = HIDWORD(a1);
  v13 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned short>::m_forceOneSettingsConfigsToLocal )
    v13 = 196608;
  v4 = *a3;
  v5 = &qword_1804026F8;
  v6 = &qword_1804026F8;
  if ( (unsigned __int64)qword_180402710 >= 8 )
  {
    v6 = (void *)qword_1804026F8;
    v5 = (void *)qword_1804026F8;
  }
  v7 = *a2;
  v10.m128i_i64[0] = (__int64)v6;
  v10.m128i_i64[1] = qword_180402708;
  v11.m128i_i64[1] = qword_180402708;
  v11.m128i_i64[0] = (__int64)v5;
  v12 = v4;
  LOWORD(v14) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
    a1,
    v7,
    (__int64)&v13,
    &v11,
    &v10,
    v9,
    &v12);
  return a1;
}
