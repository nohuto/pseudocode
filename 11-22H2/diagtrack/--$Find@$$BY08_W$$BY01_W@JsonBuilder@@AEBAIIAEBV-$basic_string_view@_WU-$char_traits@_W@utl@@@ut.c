/*
 * XREFs of ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800A7A04
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7574 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9],wchar_t [2]>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  unsigned int v4; // edx
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = JsonBuilder::Find<>(a1, a2, a3);
  if ( v4 )
  {
    v6.m128i_i64[1] = 8LL;
    v6.m128i_i64[0] = (__int64)L"metadata";
    v4 = JsonBuilder::Find<>(a1, v4, &v6);
    if ( v4 )
    {
      v6.m128i_i64[1] = 1LL;
      v6.m128i_i64[0] = (__int64)L"f";
      return (unsigned int)JsonBuilder::Find<>(a1, v4, &v6);
    }
  }
  return v4;
}
