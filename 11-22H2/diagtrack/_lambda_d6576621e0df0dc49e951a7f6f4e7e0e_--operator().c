/*
 * XREFs of _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x18023EC1C
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180098CA0 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     wil::details::lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___::_lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___ @ 0x1801660A4 (wil--details--lambda_call__lambda_d6576621e0df0dc49e951a7f6f4e7e0e___--_lambda_call__lambda_d657.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800017E4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ @ 0x180166B4C (-initialize@TraceProfileType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18023F124 (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

void lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator()()
{
  char *v0; // r8
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __m128i v5; // [rsp+30h] [rbp-38h]
  __m128i v6; // [rsp+40h] [rbp-28h]
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF
  const wchar_t *v8; // [rsp+78h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044F228 > 5 && tlgKeywordOn((__int64)&dword_18044F228, 8LL) )
  {
    v1 = *v0;
    Microsoft::Diagnostics::TraceProfileType::initialize();
    LOBYTE(v2) = v1;
    v6 = *(__m128i *)Microsoft::Diagnostics::TraceProfileType::_from_value_loop(v7, v2, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v6) )
    {
      v5.m128i_i8[0] = 1;
      v5.m128i_i64[1] = (__int64)(&`Microsoft::Diagnostics::better_enums::_data_TraceProfileType::_name_array'::`2'::value)[v6.m128i_i64[1]];
    }
    else
    {
      v5.m128i_i64[1] = 0LL;
      v5.m128i_i8[0] = 0;
    }
    v8 = (const wchar_t *)(_mm_srli_si128(v5, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v5) != 0));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)v8,
      (int)&unk_1803F1684,
      v3,
      v4,
      &v8);
  }
}
