/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800FF954
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF7B4 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x180278E00 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U3@U?$_tlgWrapperByVal@$00@@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@55AEBU?$_tlgWrapperByVal@$00@@65@Z @ 0x18000CCD4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U3@U-$_tlgWrappe.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18007DEA4 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x18009B0A8 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?ReduceDataSize@JsonValue@@QEAAXI@Z @ 0x1800FFD34 (-ReduceDataSize@JsonValue@@QEAAXI@Z.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x1800FFD4C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18010051C (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_18010051C.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180120B54 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x18018E044 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802064EC (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // rsi
  _FILETIME v3; // rdi
  struct _Mtx_internal_imp_t *v4; // r12
  const char *v5; // r9
  __int64 *v6; // r15
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _FILETIME v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rax
  _FILETIME v16; // rax
  struct Microsoft::Diagnostics::ITriggerInst *v17; // r13
  __int64 v18; // r9
  __int64 i; // r8
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  const char *v26; // r9
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  _QWORD *v30; // r14
  __int64 v31; // rax
  __int64 v32; // rcx
  _FILETIME v33; // [rsp+60h] [rbp-A8h] BYREF
  int v34; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME v35; // [rsp+70h] [rbp-98h]
  _FILETIME v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME v38; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  __int64 v40; // [rsp+98h] [rbp-70h] BYREF
  const WCHAR *v41; // [rsp+A0h] [rbp-68h] BYREF
  _FILETIME v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  struct _Mtx_internal_imp_t *v44; // [rsp+B8h] [rbp-50h]
  char v45; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+120h] [rbp+18h] BYREF
  __int64 v50; // [rsp+128h] [rbp+20h] BYREF

  v2 = this;
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AC8B0);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime;
  v42 = SystemTimeAsFileTime;
  v36 = SystemTimeAsFileTime;
  v35 = SystemTimeAsFileTime;
  v4 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 16);
  v44 = (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 16);
  v45 = 0;
  try
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 16));
    v45 = 1;
    v30 = (_QWORD *)((char *)v2 + 96);
    v13 = (_FILETIME)**((_QWORD **)v2 + 12);
LABEL_6:
    v33 = v13;
    while ( v13 != *v30 )
    {
      v43 = *(_QWORD *)&v13 + 32LL;
      v6 = *(__int64 **)(*(_QWORD *)&v13 + 64LL);
      v7 = *((unsigned int *)v6 + 2);
      v8 = *v6;
      v9 = *v6 + 10000 * v7;
      if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
      {
        v37 = v6[6];
        LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = a2;
        LOBYTE(v50) = *(_QWORD *)&v35 >= v9;
        v38 = v36;
        v39 = v9;
        v40 = v8;
        v34 = v7;
        v41 = (const WCHAR *)std::wstring::c_str(*(_QWORD *)&v13 + 32LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v10,
          byte_1803AC8E9,
          v11,
          v12,
          &v41,
          (__int64)&v34,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v38,
          (__int64)&v50,
          (__int64)&SystemTimeAsFileTime,
          (__int64)&v37);
      }
      if ( *(_QWORD *)&v3 >= v9 || a2 )
      {
        v14 = v6[5];
        v15 = v14 + v6[6];
        v50 = v15;
        while ( v14 != v15 )
        {
          v16 = *(_FILETIME *)(v6[3] + 8 * (v14 & (v6[4] - 1)));
          SystemTimeAsFileTime = v16;
          v17 = **(struct Microsoft::Diagnostics::ITriggerInst ***)&v16;
          v18 = *(_QWORD *)(**(_QWORD **)&v16 + 824LL);
          for ( i = *(_QWORD *)(**(_QWORD **)&v16 + 816LL); i != v18; i = v20 + 32 )
            JsonValue::ReduceDataSize(
              (JsonValue *)(**(_QWORD **)(i + 8) + 4LL * *(unsigned int *)(i + 16)),
              *(_DWORD *)(i + 24));
          try
          {
            v21 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 368),
                    v17);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                (void *)0x29C,
                (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                (const char *)(unsigned int)v21);
            }
            else if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
            {
              AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v22,
                                        v23,
                                        v24);
              Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, v17, 0LL);
            }
            else
            {
              Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((struct Microsoft::Diagnostics::Agent *)((char *)Agent + 280));
            }
            ++v14;
            v15 = v50;
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x2A0,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
              v26);
            v2 = this;
            v4 = v44;
            v13 = v33;
            v3 = v42;
            break;
          }
        }
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1LL) )
        {
          SystemTimeAsFileTime = (_FILETIME)std::wstring::c_str(v43);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (__int64)&dword_1803FB270,
            byte_1803AC714,
            v28,
            v29,
            (const WCHAR **)&SystemTimeAsFileTime);
        }
        SystemTimeAsFileTime = v13;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&SystemTimeAsFileTime);
        v30 = (_QWORD *)((char *)v2 + 96);
        v31 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>>::_Extract(
                (_QWORD *)v2 + 12,
                *(_QWORD *)&v13);
        std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>,void *>>>(
          v32,
          v31);
        v13 = SystemTimeAsFileTime;
        goto LABEL_6;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v33);
      v13 = v33;
    }
    _Mtx_unlock(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v5);
  }
}
