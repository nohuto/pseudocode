/*
 * XREFs of ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002D400
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800E3388 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_1800E3388.c)
 *     ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1800FE620 (--$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180256D80 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(__m128i *a1)
{
  __m128i v1; // xmm0
  unsigned __int64 v2; // xmm0_8
  wchar_t *v3; // rsi
  wchar_t **v4; // rcx
  __int64 v5; // rbx
  wchar_t *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 size_of; // rax
  const void *Src; // [rsp+20h] [rbp-40h]
  wchar_t *String[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-20h]
  unsigned __int64 v14; // [rsp+48h] [rbp-18h]

  v1 = *a1;
  v14 = 7LL;
  String[0] = 0LL;
  Src = (const void *)v1.m128i_i64[0];
  v2 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v2 > 7 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_16;
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v2 | 7;
      if ( (v2 | 7) < 0xA )
        v9 = 10LL;
    }
    size_of = std::_Get_size_of_n<2>(v9 + 1);
    v14 = v9;
    v3 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v13 = v2;
    memcpy_0(v3, Src, 2 * v2);
    v3[v2] = 0;
    String[0] = v3;
  }
  else
  {
    v13 = v2;
    memmove_0(String, Src, 2 * v2);
    *((_WORD *)String + v2) = 0;
    v3 = String[0];
  }
  v4 = String;
  if ( v14 >= 8 )
    v4 = (wchar_t **)v3;
  v5 = _wcstoi64((const wchar_t *)v4, 0LL, 0);
  if ( v14 >= 8 )
  {
    v6 = String[0];
    v7 = 2 * v14 + 2;
    if ( v7 >= 0x1000 )
    {
      v6 = (wchar_t *)*((_QWORD *)String[0] - 1);
      v7 = 2 * v14 + 41;
      if ( (unsigned __int64)((char *)String[0] - (char *)v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v7);
        __debugbreak();
LABEL_16:
        std::_Xlen_string();
      }
    }
    operator delete(v6, v7);
  }
  return v5;
}
