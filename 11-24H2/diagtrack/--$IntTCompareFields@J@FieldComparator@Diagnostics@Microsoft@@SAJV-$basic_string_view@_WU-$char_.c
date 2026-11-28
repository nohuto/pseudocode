/*
 * XREFs of ??$IntTCompareFields@J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18034BB60
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180296100 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??$PerformMathOpT@J@Math@Utils@Diagnostics@Microsoft@@SAXAEAJU?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J@Z @ 0x18034BDA0 (--$PerformMathOpT@J@Math@Utils@Diagnostics@Microsoft@@SAXAEAJU-$optional@VMathOperator@Filters@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<long>(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8)
{
  int v11; // r14d
  int v12; // esi
  int v13; // edi
  __int128 v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+60h] [rbp+30h] BYREF

  v15 = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v15);
  v16 = v11;
  v15 = *a5;
  v12 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v15);
  LODWORD(a5) = v12;
  v13 = 0;
  if ( *((_QWORD *)a2 + 1) )
  {
    v15 = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v15);
    v16 = v11;
  }
  if ( *((_QWORD *)a6 + 1) )
  {
    v15 = *a6;
    v12 &= Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v15);
    LODWORD(a5) = v12;
  }
  if ( (_BYTE)a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<long>(&v16, a3, a4);
    v11 = v16;
  }
  if ( (_BYTE)a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<long>(&a5, a7, a8);
    v12 = (int)a5;
  }
  if ( v11 > v12 )
    return 1LL;
  LOBYTE(v13) = v11 >= v12;
  return (unsigned int)(v13 - 1);
}
