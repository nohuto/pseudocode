/*
 * XREFs of ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030B900
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18033F374 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_18033F374.c)
 */

char __fastcall Microsoft::Diagnostics::RegexInspector::Inspect(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 *v3; // r8
  int v4; // ecx
  char result; // al
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h]

  LOBYTE(v9) = 1;
  HIDWORD(v9) = 6;
  v2 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 8), v8);
  v7 = *v3;
  v6 = v2;
  v4 = ((__int64 (__fastcall *)(__int128 *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType)(
         &v7,
         &v6,
         v3,
         v9);
  if ( v4 == 0x7FFFFFFF )
    return 0;
  result = *(_BYTE *)(a1 + 40);
  if ( !v4 )
    return result == 0;
  return result;
}
