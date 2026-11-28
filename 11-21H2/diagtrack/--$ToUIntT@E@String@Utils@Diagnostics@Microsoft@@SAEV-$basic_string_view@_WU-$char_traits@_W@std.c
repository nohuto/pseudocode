/*
 * XREFs of ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800856CC
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ??$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x180302EC4 (--$UIntTCompareFields@E@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(__m128i *a1, __int64 a2, __int64 a3)
{
  __m128i v3; // xmm0
  unsigned __int64 v4; // xmm0_8
  _QWORD *v5; // rcx
  char v6; // bl
  const void *Src; // [rsp+20h] [rbp-48h]
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-28h]
  unsigned __int64 v11; // [rsp+48h] [rbp-20h]

  v3 = *a1;
  v11 = 7LL;
  v10 = 0LL;
  Src = (const void *)v3.m128i_i64[0];
  LOWORD(v9[0]) = 0;
  v4 = _mm_srli_si128(v3, 8).m128i_u64[0];
  if ( v4 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>((__int64)v9, v4, a3, Src);
  }
  else
  {
    v10 = v4;
    memmove_0(v9, Src, 2 * v4);
    *((_WORD *)v9 + v4) = 0;
  }
  v5 = v9;
  if ( v11 >= 8 )
    v5 = (_QWORD *)v9[0];
  v6 = _o__wcstoui64(v5, 0LL, 0LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  return v6;
}
