/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ABC7C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802ACC70 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z @ 0x18000C6E0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18008A140 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800A4650 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800A4FA0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY09$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY09$$CB_W@Z @ 0x1800CE2D0 (--$-8_WU-$char_traits@_W@utl@@AEAY09$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY04$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY04$$CB_W@Z @ 0x1800D2BD0 (--$-8_WU-$char_traits@_W@utl@@AEAY04$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801066F0 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180106778 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802A5F8C (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 v4; // di
  __m128i v5; // xmm6
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+28h] [rbp-79h]
  _QWORD v14[2]; // [rsp+48h] [rbp-59h] BYREF
  __m128i v15; // [rsp+58h] [rbp-49h] BYREF
  __int128 v16; // [rsp+68h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp-29h] BYREF
  __m128i v18; // [rsp+88h] [rbp-19h] BYREF
  __int64 v19; // [rsp+98h] [rbp-9h]
  int v20; // [rsp+A0h] [rbp-1h]
  __int16 v21; // [rsp+A4h] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  int v23; // [rsp+108h] [rbp+67h] BYREF
  int v24; // [rsp+118h] [rbp+77h] BYREF
  const wchar_t *v25; // [rsp+120h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)this + 55) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL,
      v13);
  if ( *((_WORD *)a2 + 23) < 3u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A5,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v13);
  v4 = 0;
  v17 = *(_OWORD *)a2;
  v18 = 0LL;
  while ( v4 < *((_WORD *)a2 + 23) )
  {
    if ( v4 )
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (_DWORD *)(v19 + 64),
        (struct JsonEventReaderBase::FieldInfo *)&v17);
      if ( (v20 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3B3,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v13);
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
        (struct JsonEventReaderBase::FieldInfo *)&v17);
      if ( (v20 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3AE,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v13);
    }
    if ( v21 == 8 )
    {
      v5 = _mm_loadu_si128(&v18);
      v14[1] = 6LL;
      v14[0] = L"Period";
      v15 = v5;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v15, (__int64)v14) )
      {
        *(_DWORD *)(*((_QWORD *)this + 55) + 16LL) = 60000
                                                   * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v17,
                                                                  4u);
      }
      else
      {
        v15 = v5;
        if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[10],0>(&v15, L"MaxEvents") )
          goto LABEL_21;
        *(_DWORD *)(*((_QWORD *)this + 55) + 20LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v17,
                                                                  4u);
      }
    }
    else
    {
      if ( v21 != 4
        || (v15 = v18, !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[5],0>(&v15, L"Mode")) )
      {
LABEL_21:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3CA,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v13);
      }
      LOBYTE(v6) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v17, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(&v16, v6, 0LL, v7) )
        *(_BYTE *)(*((_QWORD *)this + 55) + 24LL) = *Microsoft::Diagnostics::EventAggregationMode::_from_integral(
                                                       (__int64)&v23,
                                                       v8);
    }
    ++v4;
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    v9 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*((_QWORD *)this + 55) + 24LL));
    v10 = *((_QWORD *)this + 55);
    v25 = v9;
    v23 = *(_DWORD *)(v10 + 20);
    v24 = *(_DWORD *)(v10 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v10,
      (int)&unk_1803F6732,
      v11,
      v12,
      (__int64)&v24,
      (__int64)&v23,
      &v25);
  }
}
