/*
 * XREFs of ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E450
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006DB50 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180256D80 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18033F180 (--$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(__m128i *a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm0
  unsigned __int64 v4; // xmm0_8
  void **v5; // rcx
  char v6; // bl
  void *v7; // rcx
  unsigned __int64 v8; // rdx
  const void *Src; // [rsp+20h] [rbp-40h]
  void *v11[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-20h]
  unsigned __int64 v13; // [rsp+48h] [rbp-18h]

  v3 = *a1;
  v13 = 7LL;
  v11[0] = 0LL;
  Src = (const void *)v3.m128i_i64[0];
  v12 = 0LL;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  if ( v4 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>((__int64)v11, v4, a3, Src);
  }
  else
  {
    v12 = v4;
    memmove_0(v11, Src, 2 * v4);
    *((_WORD *)v11 + v4) = 0;
  }
  v5 = v11;
  if ( v13 >= 8 )
    v5 = (void **)v11[0];
  v6 = _o__wcstoui64(v5, 0LL, 0LL);
  if ( v13 >= 8 )
  {
    v7 = v11[0];
    v8 = 2 * v13 + 2;
    if ( v8 >= 0x1000 )
    {
      v7 = (void *)*((_QWORD *)v11[0] - 1);
      v8 = 2 * v13 + 41;
      if ( (unsigned __int64)((char *)v11[0] - (char *)v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v7, v8);
        __debugbreak();
        JUMPOUT(0x18006E551LL);
      }
    }
    operator delete(v7, v8);
  }
  return v6;
}
