/*
 * XREFs of ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18026FD14
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802705E8 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000C71C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U3@U-$_tlgWrapp.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800603B0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800B3344 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?_Reallocate_exactly@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1800E40B8 (-_Reallocate_exactly@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180151008 (--1-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026E48C (--$_Emplace_reallocate@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VET.c)
 *     ??$construct@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026E8B4 (--$construct@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$unique_ptr@VETWTriggerDe.c)
 *     ??$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18026E92C (--$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagn.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026EBA4 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??1?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18026F030 (--1-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTriggerDef@Diagnosti.c)
 *     ?_Move_assign@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180271A70 (-_Move_assign@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180275878 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct JsonBuilder *a2)
{
  __int64 *v2; // rbx
  __int64 *v3; // r14
  unsigned int v4; // ebx
  char *v6; // r13
  char *v7; // rdi
  unsigned int Index; // r12d
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  Microsoft::Diagnostics::ETWTriggerDef *v14; // r15
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  char **v24; // rcx
  char v25[16]; // [rsp+50h] [rbp-B0h] BYREF
  JsonBuilder *v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  char *v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 *v31; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-68h]
  __int128 v33; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v34; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp-48h]
  _QWORD *v36; // [rsp+C0h] [rbp-40h] BYREF
  int v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v39; // [rsp+D8h] [rbp-28h] BYREF
  int v40; // [rsp+E0h] [rbp-20h]
  char v41[8]; // [rsp+E8h] [rbp-18h] BYREF
  int v42; // [rsp+F0h] [rbp-10h]
  __m128i v43; // [rsp+F8h] [rbp-8h] BYREF
  float v44[16]; // [rsp+110h] [rbp+10h] BYREF
  char v45[64]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  Microsoft::Diagnostics::ETWTriggerDef *v49; // [rsp+1B0h] [rbp+B0h] BYREF
  char v50; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = (__int64 *)a2;
  v26[0] = (JsonBuilder *)Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
  v26[1] = (JsonBuilder *)21;
  v39 = a2;
  v40 = 0;
  JsonBuilder::find<>((__int64 *)a2, (__int64)&v31, (__int64)&v39, (__m128i *)v26);
  if ( !v32 )
  {
    if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_1803ABF95);
    return 0LL;
  }
  v3 = v31;
  if ( *(_BYTE *)(*v31 + 4LL * v32 + 7) == 0xFE )
  {
    JsonBuilder::cbegin(v31, (__int64)&v34, (__int64)&v31);
    JsonBuilder::cend(v3, (__int64)&v36, (__int64)&v31);
    if ( v35 == v37 )
    {
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_1803ABFC8);
      return 0LL;
    }
    v27 = 0LL;
    v6 = 0LL;
    v28 = 0LL;
    std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)v44);
    JsonBuilder::cbegin(v3, (__int64)v26, (__int64)&v31);
    v7 = (char *)*((_QWORD *)&v27 + 1);
    Index = (unsigned int)v26[1];
    while ( 1 )
    {
      JsonBuilder::cend(v3, (__int64)v41, (__int64)&v31);
      if ( Index == v42 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v26[0] + 4LL * Index + 7) != 0xFF )
      {
        v4 = -2147024883;
        v21 = 919LL;
        goto LABEL_34;
      }
      v43.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      v43.m128i_i64[1] = 4LL;
      JsonBuilder::find<>(v2, (__int64)&v34, (__int64)v26, &v43);
      if ( !v35 )
      {
        v4 = -2147024883;
        v21 = 924LL;
        goto LABEL_34;
      }
      LOBYTE(v49) = 0;
      if ( !ConvertToJsonUInt_unsigned_char_(*v34 + 4LL * v35, &v49) )
      {
        v4 = -2147023092;
        v21 = 927LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v4);
        goto LABEL_46;
      }
      v10 = (char)v49;
      LOBYTE(v9) = (_BYTE)v49;
      if ( *Microsoft::Diagnostics::TriggerType::_from_integral((__int64)v25, v9) )
      {
        if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
        {
          LOBYTE(v49) = v10;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
            v11,
            byte_1803ABED8,
            v12,
            v13,
            (__int64)&v49);
        }
      }
      else
      {
        v39 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x88uLL);
        v14 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v39);
        v49 = v14;
        v33 = *(_OWORD *)v26;
        v15 = Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(v14, a2, &v33);
        v4 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3AE,
            (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v15);
          std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>::~unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>((__int64 *)&v49);
          goto LABEL_46;
        }
        if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
        {
          v50 = *((_BYTE *)v14 + 88);
          v38 = *((_QWORD *)v14 + 10);
          v29 = *((_DWORD *)v14 + 19);
          v30 = *((_DWORD *)v14 + 18);
          v19 = (_QWORD *)((char *)v14 + 16);
          v20 = *((_QWORD *)v14 + 4);
          if ( *((_QWORD *)v14 + 5) >= 8uLL )
            v19 = (_QWORD *)*v19;
          v36 = v19;
          LOWORD(v20) = 2 * v20;
          LOWORD(v37) = v20;
          *(_QWORD *)&v33 = (char *)v14 + 56;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
            v20,
            byte_1803ABF1E,
            v17,
            v18,
            (__int64 *)&v33,
            (__int64 *)&v36,
            (__int64)&v30,
            (__int64)&v29,
            (__int64)&v38,
            (__int64)&v50);
        }
        if ( v7 == v6 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
            &v27,
            v7,
            (__int64)&v49);
          v6 = v28;
          v7 = (char *)*((_QWORD *)&v27 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>,std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
            v16,
            v7,
            (__int64 *)&v49);
          v7 += 16;
          *((_QWORD *)&v27 + 1) = v7;
        }
        *(_QWORD *)&v33 = *((_QWORD *)v7 - 2);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::emplace<Microsoft::Diagnostics::ITriggerDef *>(
          v44,
          (__int64)v45,
          (__int64 *)&v33);
        std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>::~unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>((__int64 *)&v49);
      }
      Index = JsonBuilder::NextIndex(v26[0], Index);
      LODWORD(v26[1]) = Index;
      v2 = (__int64 *)a2;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v41,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1128));
    v22 = (_QWORD *)((char *)this + 1264);
    if ( (__int128 *)((char *)this + 1264) != &v27 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 1264);
      *v22 = v27;
      *((_QWORD *)this + 159) = v7;
      *((_QWORD *)this + 160) = v6;
      v27 = 0LL;
      v28 = 0LL;
    }
    v23 = *((_QWORD *)this + 159);
    if ( v23 != *((_QWORD *)this + 160) )
    {
      v24 = (char **)((char *)this + 1264);
      if ( *v22 == v23 )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v24);
      else
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Reallocate_exactly(v24, (v23 - *v22) >> 4);
    }
    if ( (float *)((char *)this + 1288) != v44 )
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Move_assign(
        (char *)this + 1288,
        v44);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v41);
    v4 = 0;
LABEL_46:
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::~_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>((__int64)v44);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v27);
  }
  else
  {
    v4 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x384,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
  }
  return v4;
}
