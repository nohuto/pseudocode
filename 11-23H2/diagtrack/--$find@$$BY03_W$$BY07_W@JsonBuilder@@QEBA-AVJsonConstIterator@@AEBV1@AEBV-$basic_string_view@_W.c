/*
 * XREFs of ??$find@$$BY03_W$$BY07_W@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY07$$CB_W@Z @ 0x18027DCA4
 * Callers:
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180024CC8 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::find<wchar_t [4],wchar_t [8]>(__int64 *a1, __int64 a2, __int64 a3, __m128i *a4)
{
  unsigned int v6; // edx
  __int64 result; // rax
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  v6 = JsonBuilder::Find<>(a1, *(_DWORD *)(a3 + 8), a4);
  if ( v6 )
  {
    v8.m128i_i64[1] = 3LL;
    v8.m128i_i64[0] = (__int64)L"utc";
    v6 = JsonBuilder::Find<>(a1, v6, &v8);
    if ( v6 )
    {
      v8.m128i_i64[1] = 7LL;
      v8.m128i_i64[0] = (__int64)L"shellId";
      v6 = JsonBuilder::Find<>(a1, v6, &v8);
    }
  }
  *(_QWORD *)a2 = a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = v6;
  return result;
}
