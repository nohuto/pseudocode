/*
 * XREFs of ??$IntTCompareFields@F@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18033ECD8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 * Callees:
 *     ??$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802567AC (--$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$PerformMathOpT@F@Math@Utils@Diagnostics@Microsoft@@SAXAEAFU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18033EF6C (--$PerformMathOpT@F@Math@Utils@Diagnostics@Microsoft@@SAXAEAFU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<short>(
        __m128i *a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __m128i *a5,
        __m128i *a6,
        __int64 a7,
        __int64 a8)
{
  __int16 v11; // r14
  __int16 v12; // si
  int v13; // edi
  __m128i v15; // [rsp+20h] [rbp-10h] BYREF
  __int16 v16; // [rsp+60h] [rbp+30h] BYREF

  v15 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<short>(&v15);
  v16 = v11;
  v15 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToIntT<short>(&v15);
  LOWORD(a5) = v12;
  v13 = 0;
  if ( a2->m128i_i64[1] )
  {
    v15 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<short>(&v15);
    v16 = v11;
  }
  if ( a6->m128i_i64[1] )
  {
    v15 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToIntT<short>(&v15);
    LOWORD(a5) = v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<short>(&v16, a3, a4);
    v11 = v16;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<short>(&a5, a7, a8);
    v12 = (__int16)a5;
  }
  if ( v11 > v12 )
    return 1LL;
  LOBYTE(v13) = v11 >= v12;
  return (unsigned int)(v13 - 1);
}
