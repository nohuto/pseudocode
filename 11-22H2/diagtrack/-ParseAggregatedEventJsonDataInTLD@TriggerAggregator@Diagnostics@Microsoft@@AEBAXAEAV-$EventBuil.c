/*
 * XREFs of ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1802A1060 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180021FD4 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180092390 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1800CD5AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?Reserve@JsonRenderer@@QEAAXI@Z @ 0x1800D1990 (-Reserve@JsonRenderer@@QEAAXI@Z.c)
 *     ??$GetUnchecked@_J@JsonValue@@QEBA_JXZ @ 0x1800DA5E4 (--$GetUnchecked@_J@JsonValue@@QEBA_JXZ.c)
 *     ??1UtcJsonRenderer@@QEAA@XZ @ 0x1800E1F20 (--1UtcJsonRenderer@@QEAA@XZ.c)
 *     ??$GetUnchecked@U_GUID@@@JsonValue@@QEBA?AU_GUID@@XZ @ 0x1800E57E4 (--$GetUnchecked@U_GUID@@@JsonValue@@QEBA-AU_GUID@@XZ.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$AddField@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_WW4Type@1@I@Z @ 0x180214BD0 (--$AddField@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_WW4Type@1@I@Z.c)
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x180214E14 (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18021509C (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x180215834 (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?AddString@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEB_W@Z @ 0x1802158FC (-AddString@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEB_W@Z.c)
 *     ?AddU8@?$MetadataBuilderBase@V?$vector@EV?$allocator@E@std@@@std@@@detail@tld@@IEAAXE@Z @ 0x180215A60 (-AddU8@-$MetadataBuilderBase@V-$vector@EV-$allocator@E@std@@@std@@@detail@tld@@IEAAXE@Z.c)
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x180299370 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 *     ??$make_unique@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA?AV?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@Z @ 0x18029F17C (--$make_unique@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@V12@$0A@@std@@YA-AV-$u.c)
 *     ??1?$unique_ptr@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x18029F940 (--1-$unique_ptr@V-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802A339C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802E36A0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     GetUncheckedJsonInt @ 0x1802E381C (GetUncheckedJsonInt.c)
 *     GetUncheckedJsonUInt @ 0x1802E3860 (GetUncheckedJsonUInt.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(
        __int64 a1,
        __int64 a2,
        JsonBuilder **a3)
{
  unsigned int Index; // edi
  JsonBuilder *v7; // rsi
  bool result; // al
  unsigned int v9; // edx
  JsonBuilder *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  unsigned __int16 v14; // r8
  _BYTE *v15; // rax
  _QWORD *v16; // rax
  unsigned __int16 v17; // r8
  bool *v18; // rax
  int v19; // r8d
  bool *p_UncheckedJsonInt; // rdx
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  _BYTE *v23; // rdx
  JsonValue *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  unsigned __int16 v27; // r8
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 v30; // r8
  _QWORD *v31; // rax
  unsigned __int16 v32; // r8
  float v33; // xmm1_4
  int v34; // eax
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  unsigned __int16 v37; // r8
  _QWORD *v38; // rax
  unsigned __int16 v39; // r8
  _QWORD *v40; // rax
  unsigned __int16 v41; // r8
  _QWORD *v42; // rdx
  __int64 v43; // rcx
  _BYTE *v44; // rdx
  _QWORD *v45; // rdx
  __int64 v46; // rcx
  _BYTE *v47; // rdx
  _QWORD *v48; // rdx
  __int64 v49; // rcx
  _BYTE *v50; // rdx
  _QWORD *v51; // rdx
  __int64 v52; // rcx
  _BYTE *v53; // rdx
  char *v54; // rax
  _QWORD *v55; // rdx
  __int64 v56; // rcx
  _BYTE *v57; // rdx
  __int128 *v58; // rdx
  __int64 v59; // rax
  unsigned int v60[4]; // [rsp+20h] [rbp-E0h] BYREF
  JsonBuilder *v61[2]; // [rsp+30h] [rbp-D0h] BYREF
  bool v62; // [rsp+40h] [rbp-C0h] BYREF
  char v63; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v64; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v65; // [rsp+44h] [rbp-BCh] BYREF
  float v66; // [rsp+48h] [rbp-B8h] BYREF
  int UncheckedJsonInt; // [rsp+4Ch] [rbp-B4h] BYREF
  int UncheckedJsonUInt; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v69; // [rsp+54h] [rbp-ACh] BYREF
  void *v70; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A0h] BYREF
  double v72; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  __int64 Unchecked; // [rsp+78h] [rbp-88h] BYREF
  __int128 v75; // [rsp+80h] [rbp-80h]
  __int128 v76; // [rsp+90h] [rbp-70h]
  _QWORD v77[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v78; // [rsp+B8h] [rbp-48h]
  const char *v79; // [rsp+C0h] [rbp-40h]
  __int64 v80; // [rsp+C8h] [rbp-38h]
  int v81; // [rsp+D0h] [rbp-30h]
  char v82; // [rsp+D8h] [rbp-28h]
  _QWORD v83[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v84; // [rsp+108h] [rbp+8h]
  __int128 v85; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v86; // [rsp+128h] [rbp+28h]
  _QWORD v87[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v88; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  JsonIterator::begin(a3, v61);
  Index = (unsigned int)v61[1];
  v7 = v61[0];
  while ( 1 )
  {
    result = Index != *((_DWORD *)JsonIterator::end(a3) + 2);
    if ( !result )
      return result;
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 4LL * Index + 4) & 0xFFFFFF) == 0 )
      goto LABEL_96;
    std::wstring::wstring(
      v83,
      (const void *)(*(_QWORD *)v7 + 4 * (Index + 3LL)),
      *(_DWORD *)(*(_QWORD *)v7 + 4LL * Index + 4) & 0xFFFFFF);
    v9 = (unsigned int)v61[1];
    v10 = v61[0];
    v11 = *(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]);
    switch ( *(unsigned __int8 *)(v11 + 7) )
    {
      case 0xF5u:
        v54 = JsonValue::Data((JsonValue *)v11, &v69);
        std::wstring::wstring(&v85, v54, (unsigned __int64)v69 >> 1);
        v55 = v83;
        if ( v84 >= 8 )
          v55 = (_QWORD *)v83[0];
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v55);
        LOBYTE(v60[0]) = 1;
        v56 = *(_QWORD *)a2;
        v57 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
        if ( v57 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v56, v57, (char *)v60);
        }
        else
        {
          *v57 = 1;
          ++*(_QWORD *)(v56 + 8);
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        v58 = &v85;
        if ( v86 >= 8 )
          v58 = (__int128 *)v85;
        v59 = -1LL;
        do
          ++v59;
        while ( *((_WORD *)v58 + v59) );
        tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), v58, 2 * v59 + 2);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v85);
        goto LABEL_95;
      case 0xF6u:
        if ( *(_DWORD *)(v11 + 8) == 8 )
        {
          v42 = v83;
          if ( v84 >= 8 )
            v42 = (_QWORD *)v83[0];
          tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v42);
          LOBYTE(v60[0]) = 10;
          v43 = *(_QWORD *)a2;
          v44 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
          if ( v44 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
          {
            std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v43, v44, (char *)v60);
          }
          else
          {
            *v44 = 10;
            ++*(_QWORD *)(v43 + 8);
          }
          if ( *(_DWORD *)(a2 + 8) )
            ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
          tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), &Unchecked, 8);
          v9 = (unsigned int)v61[1];
          v10 = v61[0];
        }
        if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) == 4 )
        {
          v45 = v83;
          if ( v84 >= 8 )
            v45 = (_QWORD *)v83[0];
          tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v45);
          LOBYTE(v60[0]) = 8;
          v46 = *(_QWORD *)a2;
          v47 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
          if ( v47 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
          {
            std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v46, v47, (char *)v60);
          }
          else
          {
            *v47 = 8;
            ++*(_QWORD *)(v46 + 8);
          }
          if ( *(_DWORD *)(a2 + 8) )
            ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
          UncheckedJsonUInt = GetUncheckedJsonUInt(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
          tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), &UncheckedJsonUInt, 4);
          v9 = (unsigned int)v61[1];
          v10 = v61[0];
        }
        if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) == 2 )
        {
          v48 = v83;
          if ( v84 >= 8 )
            v48 = (_QWORD *)v83[0];
          tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v48);
          LOBYTE(v60[0]) = 6;
          v49 = *(_QWORD *)a2;
          v50 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
          if ( v50 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
          {
            std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v49, v50, (char *)v60);
          }
          else
          {
            *v50 = 6;
            ++*(_QWORD *)(v49 + 8);
          }
          if ( *(_DWORD *)(a2 + 8) )
            ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
          v65 = GetUncheckedJsonUInt(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
          tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), &v65, 2);
          v9 = (unsigned int)v61[1];
          v10 = v61[0];
        }
        if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL * v9 + 8) != 1 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x868,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v60[0]);
        v51 = v83;
        if ( v84 >= 8 )
          v51 = (_QWORD *)v83[0];
        tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v51);
        LOBYTE(v60[0]) = 4;
        v52 = *(_QWORD *)a2;
        v53 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
        if ( v53 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
        {
          std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>((const void **)v52, v53, (char *)v60);
        }
        else
        {
          *v53 = 4;
          ++*(_QWORD *)(v52 + 8);
        }
        if ( *(_DWORD *)(a2 + 8) )
          ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
        v63 = GetUncheckedJsonUInt(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
        v19 = 1;
        p_UncheckedJsonInt = (bool *)&v63;
        goto LABEL_29;
      case 0xF7u:
        v34 = *(_DWORD *)(v11 + 8);
        switch ( v34 )
        {
          case 8:
            v35 = v83;
            if ( v84 >= 8 )
              v35 = (_QWORD *)v83[0];
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v35);
            tld::detail::MetadataBuilderBase<std::vector<unsigned char>>::AddU8((__int64 *)a2, 9);
            if ( *(_DWORD *)(a2 + 8) )
              ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
            v73 = JsonValue::GetUnchecked<__int64>(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            p_UncheckedJsonInt = (bool *)&v73;
            goto LABEL_28;
          case 4:
            v36 = std::wstring::c_str(v83);
            tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v36, v37);
            UncheckedJsonInt = GetUncheckedJsonInt(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            v19 = 4;
            p_UncheckedJsonInt = (bool *)&UncheckedJsonInt;
            goto LABEL_29;
          case 2:
            v38 = std::wstring::c_str(v83);
            tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v38, v39);
            v64 = GetUncheckedJsonInt(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            v19 = 2;
            p_UncheckedJsonInt = (bool *)&v64;
            goto LABEL_29;
        }
        if ( v34 != 1 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x884,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
            (const char *)0x70C,
            v60[0]);
        v40 = std::wstring::c_str(v83);
        tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v40, v41);
        v18 = (bool *)JsonValue::Data((JsonValue *)(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1])), 0LL);
        v19 = 1;
        break;
      default:
        switch ( *(unsigned __int8 *)(v11 + 7) )
        {
          case 0xF8u:
            v28 = *(_DWORD *)(v11 + 8);
            if ( v28 != 8 )
            {
              if ( v28 != 4 )
                wil::details::in1diag3::Throw_Win32(
                  retaddr,
                  (void *)0x896,
                  (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                  (const char *)0x70C,
                  v60[0]);
              v31 = std::wstring::c_str(v83);
              tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v31, v32);
              v33 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
              v66 = v33;
              v19 = 4;
              p_UncheckedJsonInt = (bool *)&v66;
              goto LABEL_29;
            }
            v29 = std::wstring::c_str(v83);
            tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v29, v30);
            v72 = JsonImplementType<double>::GetUnchecked(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            p_UncheckedJsonInt = (bool *)&v72;
            goto LABEL_28;
          case 0xF9u:
            v26 = std::wstring::c_str(v83);
            tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v26, v27);
            v62 = JsonImplementType<bool>::GetUnchecked(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            v19 = 1;
            p_UncheckedJsonInt = &v62;
            goto LABEL_29;
          case 0xFAu:
            v21 = v83;
            if ( v84 >= 8 )
              v21 = (_QWORD *)v83[0];
            tld::PushBackAsUtf8<std::vector<unsigned char>>(*(_QWORD *)a2, (__int64)v21);
            LOBYTE(v60[0]) = 17;
            v22 = *(_QWORD *)a2;
            v23 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
            if ( v23 == *(_BYTE **)(*(_QWORD *)a2 + 16LL) )
            {
              std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(
                (const void **)v22,
                v23,
                (char *)v60);
            }
            else
            {
              *v23 = 17;
              ++*(_QWORD *)(v22 + 8);
            }
            if ( *(_DWORD *)(a2 + 8) )
              ++*(_BYTE *)(*(unsigned int *)(a2 + 8) + **(_QWORD **)a2);
            v24 = (JsonValue *)(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]));
            if ( *((_DWORD *)v24 + 2) == 8 )
              v25 = *(_QWORD *)JsonValue::Data(v24, 0LL);
            else
              v25 = 0LL;
            v71 = v25;
            p_UncheckedJsonInt = (bool *)&v71;
LABEL_28:
            v19 = 8;
            goto LABEL_29;
        }
        if ( *(unsigned __int8 *)(v11 + 7) != 251 )
        {
          if ( *(unsigned __int8 *)(v11 + 7) == 254 )
          {
            v77[0] = &JsonRenderer::`vftable';
            v77[1] = 0LL;
            v77[2] = 0LL;
            v78 = 0;
            v79 = "\r\n";
            v80 = 2LL;
            v81 = 2;
            v82 = 0;
            JsonRenderer::Reserve((JsonRenderer *)v77, 0x800u);
            JsonRenderer::Render((JsonRenderer *)v77);
            v76 = v75;
            v85 = v75;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v87, (__int64)&v85);
            v13 = std::wstring::c_str(v83);
            tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v13, v14);
            v15 = std::wstring::c_str(v87);
            tld::EventBuilder<std::vector<unsigned char>>::AddString(a2, v15);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v87);
            UtcJsonRenderer::~UtcJsonRenderer((UtcJsonRenderer *)v77);
          }
          else if ( *(unsigned __int8 *)(v11 + 7) == 255 )
          {
            std::wstring::c_str(v83);
            v12 = tld::EventBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(a2, (__int64)v87);
            std::make_unique<tld::EventBuilder<std::vector<unsigned char>>,tld::EventBuilder<std::vector<unsigned char>>,0>(
              &v70,
              v12);
            v85 = *(_OWORD *)v61;
            Microsoft::Diagnostics::TriggerAggregator::ParseAggregatedEventJsonDataInTLD(a1, v70, &v85);
            std::unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>::~unique_ptr<tld::EventBuilder<std::vector<unsigned char>>>(&v70);
          }
          goto LABEL_95;
        }
        v16 = std::wstring::c_str(v83);
        tld::EventBuilder<std::vector<unsigned char>>::AddField<wchar_t>((_QWORD *)a2, (__int64)v16, v17);
        v18 = (bool *)JsonValue::GetUnchecked<_GUID>(*(_QWORD *)v61[0] + 4LL * LODWORD(v61[1]), &v88);
        v19 = 16;
        break;
    }
    p_UncheckedJsonInt = v18;
LABEL_29:
    tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes((_QWORD **)(a2 + 16), p_UncheckedJsonInt, v19);
LABEL_95:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v83);
    Index = (unsigned int)v61[1];
    v7 = v61[0];
LABEL_96:
    Index = JsonBuilder::NextIndex(v7, Index);
    LODWORD(v61[1]) = Index;
  }
}
