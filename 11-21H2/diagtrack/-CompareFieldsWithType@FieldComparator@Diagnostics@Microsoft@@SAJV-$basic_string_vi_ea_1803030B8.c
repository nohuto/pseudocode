/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1803030B8
 * Callers:
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CDCC0 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CDD40 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CDE70 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // [rsp+50h] [rbp-9h] BYREF
  __int128 v6; // [rsp+60h] [rbp+7h] BYREF
  __int128 v7; // [rsp+70h] [rbp+17h] BYREF
  __int128 v8; // [rsp+80h] [rbp+27h] BYREF
  __int128 v9; // [rsp+90h] [rbp+37h] BYREF
  __int128 v10; // [rsp+A0h] [rbp+47h] BYREF
  unsigned int v11; // [rsp+C0h] [rbp+67h]
  unsigned int v12; // [rsp+C8h] [rbp+6Fh]

  *((_QWORD *)&v5 + 1) = 0LL;
  *((_QWORD *)&v6 + 1) = 0LL;
  *((_QWORD *)&v7 + 1) = 0LL;
  *((_QWORD *)&v8 + 1) = 0LL;
  LOBYTE(v12) = 0;
  LOBYTE(v11) = 0;
  *(_QWORD *)&v5 = &LocaleName;
  *(_QWORD *)&v6 = &LocaleName;
  *(_QWORD *)&v7 = &LocaleName;
  *(_QWORD *)&v8 = &LocaleName;
  v9 = *a2;
  v10 = *a1;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           (__int64)&v10,
           &v8,
           v12,
           &v7,
           (__int64)&v9,
           &v6,
           v11,
           &v5,
           1,
           a4);
}
