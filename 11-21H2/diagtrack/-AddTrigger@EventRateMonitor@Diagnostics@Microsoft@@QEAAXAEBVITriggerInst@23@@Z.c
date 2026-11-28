/*
 * XREFs of ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18001BC94 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diag.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D854 (-Clear@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18003EE40 (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18004EE84 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008DFF0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18011E6C4 (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ?AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18028565C (-AssertEx@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CA280 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::EventRateMonitor *this,
        const wchar_t *a2)
{
  __int64 v2; // rax
  const wchar_t *v3; // r15
  __int64 v5; // rax
  ULONGLONG v6; // r13
  char *v7; // rax
  char *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rax
  Microsoft::Diagnostics::EventRateMonitor *v13; // r12
  __int64 v14; // rsi
  __m128i *v15; // rax
  char *v16; // rax
  void *v17; // rcx
  int v18; // eax
  Microsoft::Diagnostics::EventRateMonitor *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  bool v22; // bl
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned int v26; // eax
  Microsoft::Diagnostics::EventRateMonitor *v27; // r13
  Microsoft::Diagnostics::EventRateMonitor *v28; // r15
  _QWORD *v29; // rsi
  _QWORD *v30; // rbx
  void *v31; // rcx
  const char *v32; // r9
  unsigned __int64 v33; // rbx
  const struct _GUID *v34; // rax
  char v35; // bl
  int v36; // r15d
  unsigned int v37; // eax
  Microsoft::Diagnostics::EventRateMonitor *v38; // rcx
  unsigned __int64 v39; // rdx
  int v40; // eax
  _QWORD *v41; // rbx
  _QWORD **v42; // rdi
  _QWORD *v43; // rdx
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int16 v46; // [rsp+30h] [rbp-D0h]
  bool v47; // [rsp+30h] [rbp-D0h]
  bool v48; // [rsp+32h] [rbp-CEh] BYREF
  char v49; // [rsp+33h] [rbp-CDh] BYREF
  unsigned __int64 v50; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v51; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v52; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v53; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  char v57[16]; // [rsp+78h] [rbp-88h] BYREF
  char v58[16]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v59[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+B0h] [rbp-50h]
  void *UserData; // [rsp+C0h] [rbp-40h] BYREF
  int v62; // [rsp+C8h] [rbp-38h]
  int v63; // [rsp+CCh] [rbp-34h]
  void *v64; // [rsp+D0h] [rbp-30h]
  int v65; // [rsp+D8h] [rbp-28h]
  int v66; // [rsp+DCh] [rbp-24h]
  char *v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  bool *v69; // [rsp+F0h] [rbp-10h]
  __int64 v70; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v2 = *(_QWORD *)a2;
  v3 = a2;
  v52 = a2;
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const wchar_t *))(v2 + 16))(a2) == *(_OWORD *)&EventTraceGuid )
    return;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v5 = *(_QWORD *)v3;
  v6 = UnbiasedTime / 0x2710;
  v53 = UnbiasedTime / 0x2710;
  v7 = (char *)(*(__int64 (__fastcall **)(const wchar_t *))(v5 + 16))(v3);
  v51 = 0LL;
  v50 = 0LL;
  v8 = v7;
  SpookyHash::Hash128(v7, 0x10uLL, &v50, &v51);
  v9 = *((_QWORD *)this + 18);
  v10 = *(_QWORD **)(v9 + 16 * (v50 & *((_QWORD *)this + 21)) + 8);
  if ( v10 == *((_QWORD **)this + 16) )
    goto LABEL_8;
  while ( *(_QWORD *)v8 != v10[2] || *((_QWORD *)v8 + 1) != v10[3] )
  {
    if ( v10 == *(_QWORD **)(v9 + 16 * (v50 & *((_QWORD *)this + 21))) )
      goto LABEL_8;
    v10 = (_QWORD *)v10[1];
  }
  if ( !v10 )
LABEL_8:
    v10 = (_QWORD *)*((_QWORD *)this + 16);
  v11 = (_QWORD *)*((_QWORD *)this + 16);
  v12 = (*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)v3 + 16LL))(v3);
  v13 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
  v14 = *(_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Try_emplace<_GUID const &,>(
                     (float *)this + 30,
                     (__int64)v57,
                     v12);
  if ( v10 == v11 )
  {
    v15 = (__m128i *)(*(__int64 (__fastcall **)(const wchar_t *, char *))(*(_QWORD *)v3 + 80LL))(v3, v58);
    std::wstring::assign<std::wstring_view,0>((void **)(v14 + 32), v15);
    LOBYTE(v46) = 1;
    HIBYTE(v46) = *(_BYTE *)((*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)v3 + 56LL))(v3) + 48);
    *(_WORD *)(v14 + 64) = v46;
  }
  *(_QWORD *)(v14 + 112) = v6;
  v16 = (char *)(*(__int64 (__fastcall **)(const wchar_t *, _QWORD *))(*(_QWORD *)v3 + 96LL))(v3, v59);
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v14 + 72, v16);
  if ( v60 >= 8 )
  {
    v17 = (void *)v59[0];
    if ( 2 * v60 + 2 >= 0x1000 )
    {
      v17 = *(void **)(v59[0] - 8LL);
      if ( (unsigned __int64)(v59[0] - (_QWORD)v17 - 8LL) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, 2 * v60 + 41);
        __debugbreak();
      }
    }
    operator delete(v17);
  }
  v60 = 7LL;
  v59[2] = 0LL;
  LOWORD(v59[0]) = 0;
  v18 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 656);
  v22 = v18 != 0;
  v47 = v18 != 0;
  if ( (v18 != 0) != *((_BYTE *)this + 880) )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 1) != 0 && (qword_1803FB288 & 1) == qword_1803FB288 )
    {
      v49 = *((_BYTE *)this + 880);
      v69 = &v48;
      v48 = v18 != 0;
      v67 = &v49;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData = off_1803FB278;
      v70 = 1LL;
      v68 = 1LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 1LL;
      v62 = *(unsigned __int16 *)off_1803FB278;
      v64 = &unk_1803AFE72;
      v63 = 2;
      v65 = 92;
      v66 = 1;
      v55 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v23 = 0;
    v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
    v19 = this;
    if ( this == v13 )
      goto LABEL_28;
    v25 = v24;
    do
    {
      v26 = v23 + 1;
      if ( *(_QWORD *)v19 <= v25 )
        v26 = v23;
      v19 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v19 + 24);
      v23 = v26;
    }
    while ( v19 != v13 );
    if ( v26 < 2 )
    {
LABEL_28:
      *((_QWORD *)this + 24) = 0LL;
      v27 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
      if ( this == v13 )
      {
LABEL_34:
        v22 = v47;
        v6 = v53;
        *((_BYTE *)this + 880) = v47;
        goto LABEL_35;
      }
    }
    else
    {
      Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(this);
      *((_QWORD *)this + 24) = 0LL;
      v27 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
    }
    v28 = this;
    do
    {
      v29 = (_QWORD *)*((_QWORD *)v28 + 1);
      *(_QWORD *)v28 = 0LL;
      v30 = (_QWORD *)v29[1];
      while ( !*((_BYTE *)v30 + 25) )
      {
        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>,void *>>>(
          (__int64)v28 + 8,
          (__int64)v28 + 8,
          v30[2]);
        v31 = v30;
        v30 = (_QWORD *)*v30;
        operator delete(v31);
      }
      v29[1] = v29;
      *v29 = v29;
      v29[2] = v29;
      *((_QWORD *)v28 + 2) = 0LL;
      v28 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v28 + 24);
    }
    while ( v28 != v27 );
    v3 = v52;
    v13 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)this + 120);
    goto LABEL_34;
  }
LABEL_35:
  if ( !*((_QWORD *)v3 + 113) )
  {
    if ( (unsigned int)dword_1803FB270 > 2 )
    {
      v53 = (ULONGLONG)"AddTrigger";
      v52 = (const wchar_t *)"trigger.GetOriginalTimeStamp() != 0";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v19,
        (unsigned __int8 *)&unk_18039A1E5,
        v20,
        v21,
        &v52,
        (const wchar_t **)&v53);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AF0, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x69,
          (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v32);
      Microsoft::Diagnostics::TelemetryAssert::AssertEx(xmmword_180404AF0, -1);
    }
  }
  if ( v22 )
    v33 = *((_QWORD *)v3 + 113) / 0x2710uLL;
  else
    v33 = v6;
  v34 = (const struct _GUID *)(*(__int64 (__fastcall **)(const wchar_t *))(*(_QWORD *)v3 + 16LL))(v3);
  v35 = Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow(this, v34, v33);
  v36 = 0;
  v37 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
  v38 = this;
  if ( this != v13 )
  {
    v39 = v37;
    do
    {
      v40 = v36 + 1;
      if ( *(_QWORD *)v38 <= v39 )
        v40 = v36;
      v38 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v38 + 24);
      v36 = v40;
    }
    while ( v38 != v13 );
  }
  if ( v35 && v6 - *((_QWORD *)this + 23) >= 0x1388 )
  {
    v41 = (_QWORD *)*((_QWORD *)this + 16);
LABEL_52:
    v41 = (_QWORD *)*v41;
    while ( v41 != *((_QWORD **)this + 16) )
    {
      if ( v6 - v41[14] < 0x1388 )
      {
        if ( !v36 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear((__int64)(v41 + 9));
        goto LABEL_52;
      }
      v51 = 0LL;
      v50 = 0LL;
      v42 = (_QWORD **)v41;
      SpookyHash::Hash128((char *)v41 + 16, 0x10uLL, &v50, &v51);
      v43 = (_QWORD *)(*((_QWORD *)this + 18) + 16 * (*((_QWORD *)this + 21) & v50));
      v44 = (_QWORD *)*v43;
      if ( (_QWORD *)v43[1] == v41 )
      {
        if ( v44 == v41 )
        {
          v45 = *((_QWORD *)this + 16);
          *v43 = v45;
        }
        else
        {
          v45 = v41[1];
        }
        v43[1] = v45;
      }
      else if ( v44 == v41 )
      {
        *v43 = *v41;
      }
      v41 = (_QWORD *)*v41;
      --*((_QWORD *)this + 17);
      *v42[1] = v41;
      v41[1] = v42[1];
      std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)(v42 + 11));
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v42 + 4));
      operator delete(v42);
    }
    *((_QWORD *)this + 23) = v6;
  }
}
