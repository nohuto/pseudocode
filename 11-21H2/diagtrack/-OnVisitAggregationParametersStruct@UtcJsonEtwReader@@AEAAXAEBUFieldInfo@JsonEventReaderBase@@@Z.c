/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180101FA4
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802730D0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z @ 0x18000CAB4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180068110 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180100574 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x180102290 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180102308 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1801027AC (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802739B4 (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 i; // si
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-59h]
  _BYTE v12[16]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v13; // [rsp+60h] [rbp-19h] BYREF
  __int128 v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+80h] [rbp+7h]
  int v16; // [rsp+88h] [rbp+Fh]
  __int16 v17; // [rsp+8Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v19; // [rsp+E0h] [rbp+67h] BYREF
  int v20; // [rsp+F0h] [rbp+77h] BYREF
  const wchar_t *v21; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)this + 51) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EC,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL,
      v11);
  if ( *((_WORD *)a2 + 23) < 3u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3ED,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v11);
  ++*((_DWORD *)this + 76);
  v13 = *(_OWORD *)a2;
  v14 = 0LL;
  for ( i = 0; i < *((_WORD *)a2 + 23); ++i )
  {
    if ( i )
    {
      JsonEventReaderCEventInformation::DecodeTei(this, v15 + 64, (struct JsonEventReaderBase::FieldInfo *)&v13);
      if ( (v16 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x403,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v11);
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
      + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6),
        (struct JsonEventReaderBase::FieldInfo *)&v13);
      if ( (v16 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3FE,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v11);
    }
    if ( v17 == 8 )
    {
      if ( *((_QWORD *)&v14 + 1) == 6LL )
      {
        if ( (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v14, L"Period", 6LL) )
          goto LABEL_16;
        *(_DWORD *)(*((_QWORD *)this + 51) + 8LL) = 60000
                                                  * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                 this,
                                                                 (const struct JsonEventReaderBase::FieldInfo *)&v13,
                                                                 4u);
      }
      else
      {
        if ( *((_QWORD *)&v14 + 1) != 9LL
          || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v14, L"MaxEvents", 9LL) )
        {
LABEL_16:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x41A,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            (const char *)0x87C51043LL,
            v11);
        }
        *(_DWORD *)(*((_QWORD *)this + 51) + 12LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v13,
                                                                  4u);
      }
    }
    else
    {
      if ( *((_QWORD *)&v14 + 1) != 4LL
        || v17 != 4
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v14, L"Mode", 4LL) )
      {
        goto LABEL_16;
      }
      LOBYTE(v5) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v13, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v12, v5, 0LL, v6) )
        *(_BYTE *)(*((_QWORD *)this + 51) + 16LL) = *Microsoft::Diagnostics::EventAggregationMode::_from_integral(
                                                       (__int64)&v19,
                                                       v7);
    }
  }
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
  {
    v21 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*((_QWORD *)this + 51) + 16LL));
    v8 = *((_QWORD *)this + 51);
    v19 = *(_DWORD *)(v8 + 12);
    v20 = *(_DWORD *)(v8 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v8,
      byte_1803AC312,
      v9,
      v10,
      (__int64)&v20,
      (__int64)&v19,
      &v21);
  }
  --*((_DWORD *)this + 76);
}
