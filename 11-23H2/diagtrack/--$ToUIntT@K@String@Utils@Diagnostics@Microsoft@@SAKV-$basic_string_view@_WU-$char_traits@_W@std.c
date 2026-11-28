/*
 * XREFs of ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A19E0
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800A1220 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800E8E70 (-ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ??$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18011E6BC (--$UIntTCompareFields@K@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255C00 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(__m128i *a1)
{
  __m128i v1; // xmm0
  unsigned __int64 v2; // xmm0_8
  _QWORD *v3; // rsi
  void **v4; // rcx
  unsigned int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-20h]
  unsigned __int64 v14; // [rsp+48h] [rbp-18h]

  v1 = *a1;
  v14 = 7LL;
  v12[0] = 0LL;
  Src = (const void *)v1.m128i_i64[0];
  v2 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v2 > 7 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v2 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v2 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v10 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v9 = v2 | 7;
      if ( (v2 | 7) < 0xA )
        v9 = 10LL;
      v10 = v9 + 1;
      if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_17:
        std::_Throw_bad_array_new_length();
    }
    v13 = v2;
    v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v10);
    v14 = v9;
    memcpy_0(v3, Src, 2 * v2);
    *((_WORD *)v3 + v2) = 0;
    v12[0] = v3;
  }
  else
  {
    v13 = v2;
    memmove_0(v12, Src, 2 * v2);
    *((_WORD *)v12 + v2) = 0;
    v3 = v12[0];
  }
  v4 = v12;
  if ( v14 >= 8 )
    v4 = (void **)v3;
  v5 = _o__wcstoui64(v4, 0LL, 0LL);
  if ( v14 >= 8 )
  {
    v6 = v12[0];
    v7 = 2 * v14 + 2;
    if ( v7 >= 0x1000 )
    {
      v6 = (void *)*((_QWORD *)v12[0] - 1);
      v7 = 2 * v14 + 41;
      if ( (unsigned __int64)((char *)v12[0] - (char *)v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v7);
        __debugbreak();
        goto LABEL_17;
      }
    }
    operator delete(v6, v7);
  }
  return v5;
}
