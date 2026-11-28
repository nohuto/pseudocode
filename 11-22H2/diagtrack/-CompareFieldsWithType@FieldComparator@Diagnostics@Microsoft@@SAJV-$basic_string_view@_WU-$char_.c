/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@000W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800E32C0
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18025C6C0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        int a5,
        __int64 a6)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _QWORD v10[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int128 v13; // [rsp+80h] [rbp+17h] BYREF
  __int128 v14; // [rsp+90h] [rbp+27h] BYREF
  __int128 v15; // [rsp+A0h] [rbp+37h] BYREF
  unsigned int v16; // [rsp+C0h] [rbp+57h]
  int v17; // [rsp+C8h] [rbp+5Fh]

  v6 = *a4;
  v10[0] = &LocaleName;
  v11[0] = &LocaleName;
  v10[1] = 0LL;
  v11[1] = 0LL;
  v7 = *a3;
  v12 = v6;
  LOBYTE(v16) = 0;
  LOBYTE(v17) = 0;
  v13 = v7;
  v8 = *a1;
  v14 = *a2;
  v15 = v8;
  return Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
           (unsigned int)&v15,
           (unsigned int)&v14,
           v17,
           (unsigned int)v11,
           (__int64)&v13,
           (__int64)&v12,
           v16,
           (__int64)v10,
           a5,
           a6);
}
