/*
 * XREFs of ?compare@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBAHQEB_W@Z @ 0x1800E57E0
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E37C8 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E37C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring_view::compare(_QWORD *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8
  __int64 result; // rax
  const WCHAR *v4; // r9
  __int64 v5; // r10

  v1 = 0;
  v2 = 0LL;
  if ( !a1[1] )
    v2 = a1[1];
  if ( v2 )
  {
    v4 = &LocaleName;
    v5 = *a1 - (_QWORD)&LocaleName;
    result = 1LL;
    while ( *(const WCHAR *)((char *)v4 + v5) <= (unsigned int)*v4 )
    {
      if ( *(const WCHAR *)((char *)v4 + v5) < (unsigned int)*v4 )
        return 0xFFFFFFFFLL;
      if ( v2 == 1 )
        goto LABEL_4;
      --v2;
      ++v4;
    }
  }
  else
  {
LABEL_4:
    LOBYTE(v1) = a1[1] != 0LL;
    return v1;
  }
  return result;
}
