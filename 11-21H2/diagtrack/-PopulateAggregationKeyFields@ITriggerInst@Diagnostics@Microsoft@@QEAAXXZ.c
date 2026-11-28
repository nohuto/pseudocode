/*
 * XREFs of ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E28E8
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000C510 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemplate@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x18014D590 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  unsigned int Index; // edx
  JsonBuilder *v3; // rsi
  __int128 v4; // xmm6
  unsigned int v5; // r14d
  JsonBuilder *v6; // r12
  unsigned int v7; // eax
  __int64 i; // rax
  _OWORD *v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  const WCHAR *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  JsonBuilder *v18[2]; // [rsp+48h] [rbp-59h] BYREF
  JsonBuilder *v19[2]; // [rsp+58h] [rbp-49h] BYREF
  int v20; // [rsp+68h] [rbp-39h] BYREF
  _DWORD v21[3]; // [rsp+6Ch] [rbp-35h] BYREF
  __int128 v22; // [rsp+78h] [rbp-29h] BYREF
  const WCHAR *v23; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v24[16]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE v25[16]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v26[4]; // [rsp+B0h] [rbp+Fh] BYREF

  v18[0] = (JsonBuilder *)L"data";
  v18[1] = (JsonBuilder *)4;
  v19[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v19[1]) = 0;
  v22 = *(_OWORD *)v19;
  JsonBuilder::find<>((__int64)this + 8, (__m128i *)v19, (__int64)&v22, (__m128i *)v18);
  if ( LODWORD(v19[1]) )
  {
    Index = 0;
    v3 = v19[0];
    if ( *((_DWORD *)v19[0] + 2) && *(_BYTE *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 7) >= 0xFEu )
      Index = JsonBuilder::NextIndex(
                v19[0],
                LODWORD(v19[1])
              + ((2 * (*(_DWORD *)(*(_QWORD *)v19[0] + 4LL * LODWORD(v19[1]) + 4) & 0xFFFFFFu) + 15) >> 2));
    v18[0] = v3;
    LODWORD(v18[1]) = Index;
    v4 = *(_OWORD *)v18;
    v5 = Index;
    v6 = v3;
    while ( 1 )
    {
      v7 = 0;
      if ( *((_DWORD *)v3 + 2) && *(_BYTE *)(*(_QWORD *)v3 + 4LL * LODWORD(v19[1]) + 7) >= 0xFEu )
        v7 = JsonBuilder::NextIndex(v3, *(_DWORD *)(*(_QWORD *)v3 + 4LL * LODWORD(v19[1]) + 8));
      if ( v5 == v7 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * v5 + 7) < 0xFDu )
      {
        for ( i = *((_QWORD *)this + 102); i != *((_QWORD *)this + 103); i += 32LL )
        {
          if ( *(_DWORD *)(i + 16) == v5 )
            goto LABEL_20;
        }
        if ( dword_1803FB270 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
        {
          std::wstring::wstring(
            v26,
            (const void *)(*(_QWORD *)v6 + 4LL * v5 + 12),
            *(_DWORD *)(*(_QWORD *)v6 + 4LL * v5 + 4) & 0xFFFFFF);
          if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
          {
            v20 = *(_DWORD *)(*(_QWORD *)v6 + 4LL * v5 + 8);
            v21[0] = *(unsigned __int8 *)(*(_QWORD *)v6 + 4LL * v5 + 7);
            v14 = (const WCHAR *)v26;
            if ( v26[3] >= 8uLL )
              v14 = (const WCHAR *)v26[0];
            v23 = v14;
            v15 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v24) + 8);
            *(_QWORD *)&v22 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v25);
            WORD4(v22) = 2 * v15;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v22,
              byte_1803AB634,
              v16,
              v17,
              (__int64 *)&v22,
              &v23,
              (__int64)v21,
              (__int64)&v20);
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        }
        v10 = (_OWORD *)*((_QWORD *)this + 106);
        if ( v10 == *((_OWORD **)this + 107) )
        {
          std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>((char *)this + 840, v10, v18);
          v5 = (unsigned int)v18[1];
          v6 = v18[0];
        }
        else
        {
          *v10 = v4;
          *((_QWORD *)this + 106) += 16LL;
        }
      }
LABEL_20:
      v5 = JsonBuilder::NextIndex(v6, v5);
      LODWORD(v18[1]) = v5;
      v4 = *(_OWORD *)v18;
    }
  }
  else if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
  {
    v11 = 2 * *(_DWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, &v22) + 8);
    v19[0] = *(JsonBuilder **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(this, v18);
    LOWORD(v19[1]) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (__int64)v19[0],
      (int)&unk_1803AB5E7,
      v12,
      v13,
      (__int64 *)v19);
  }
}
