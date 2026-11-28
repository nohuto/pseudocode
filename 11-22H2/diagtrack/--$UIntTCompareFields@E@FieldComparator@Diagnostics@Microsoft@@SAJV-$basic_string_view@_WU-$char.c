/*
 * XREFs of ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18033F180
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 * Callees:
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E450 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18033EF1C (--$PerformMathOpT@E@Math@Utils@Diagnostics@Microsoft@@SAXAEAEU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned char>(
        __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        __m128i *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  unsigned __int8 v11; // si
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int8 v15; // di
  __int64 v16; // r8
  __m128i v18; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 v19; // [rsp+50h] [rbp+20h] BYREF

  v18 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v18, (__int64)a2, a3);
  v19 = v11;
  v18 = *a5;
  v15 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v18, v12, v13);
  LOBYTE(a5) = v15;
  if ( a2->m128i_i64[1] )
  {
    v18 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v18, v14, v16);
    v19 = v11;
  }
  if ( a6->m128i_i64[1] )
  {
    v18 = *a6;
    v15 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v18, v14, v16);
    LOBYTE(a5) = v15;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&v19, a3, a4);
    v11 = v19;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned char>(&a5, a7, a8);
    v15 = (unsigned __int8)a5;
  }
  if ( v11 <= v15 )
    return (unsigned int)-(v11 < v15);
  else
    return 1LL;
}
