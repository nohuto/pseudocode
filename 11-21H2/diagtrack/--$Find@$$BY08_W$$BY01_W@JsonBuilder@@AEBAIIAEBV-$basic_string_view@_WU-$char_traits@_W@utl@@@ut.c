/*
 * XREFs of ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x18012B84C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18012B200 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9],wchar_t [2]>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  __int64 result; // rax
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  result = JsonBuilder::Find<>(a1, a2, a3);
  if ( (_DWORD)result )
  {
    v5.m128i_i64[1] = 8LL;
    v5.m128i_i64[0] = (__int64)L"metadata";
    result = JsonBuilder::Find<>(a1, result, &v5);
    if ( (_DWORD)result )
    {
      v5.m128i_i64[1] = 1LL;
      v5.m128i_i64[0] = (__int64)L"f";
      return JsonBuilder::Find<>(a1, result, &v5);
    }
  }
  return result;
}
