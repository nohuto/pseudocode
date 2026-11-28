/*
 * XREFs of ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800BFC38
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800BF6B4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802C3E9C (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800740C8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUTraceSessionDetails@Diagnostics@Microsoft@@@Z @ 0x180121550 (--$_Emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTraceSessionDetail.c)
 *     ??$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x180132334 (--$emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KVP.c)
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@KPEAX@std@@@1@AEBK@Z @ 0x18013BF88 (--$_Find_lower_bound@K@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18014DA30 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180162E4C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$invoke@P6AKPEAX@ZAEAPEAX@wistd@@YAK$$QEAP6AKPEAX@ZAEAPEAX@Z @ 0x180167370 (--$invoke@P6AKPEAX@ZAEAPEAX@wistd@@YAK$$QEAP6AKPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PerfCloseQueryHandle@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016800C (--1-$unique_storage@U-$resource_policy@PEAX$$A6AKPEAX@Z$1-PerfCloseQueryHandle@@YAK0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails(__int64 a1, __int64 a2)
{
  ULONG v3; // eax
  unsigned int v4; // ebx
  int v6; // esi
  BYTE *v7; // rdi
  LPBYTE pbRegInfo; // rbx
  unsigned __int64 v9; // r14
  ULONG CounterSetRegistrationInfo; // eax
  size_t v11; // rsi
  unsigned int v12; // ebx
  size_t size_of; // rax
  _QWORD *v14; // rax
  int v15; // r15d
  BYTE *v16; // r14
  BYTE *v17; // rsi
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  ULONG v23; // eax
  unsigned int v24; // ebx
  int v25; // esi
  unsigned __int64 v26; // r14
  ULONG CounterData; // eax
  size_t v28; // rsi
  unsigned int v29; // ebx
  const char *v30; // r9
  unsigned int v31; // ebx
  LPBYTE v32; // r14
  __int64 v33; // r15
  unsigned int *v34; // rbx
  int i; // edi
  int v36; // r11d
  DWORD v37; // esi
  __int64 v38; // r10
  int v39; // r11d
  __int64 v40; // rdx
  char v41[8]; // [rsp+40h] [rbp-168h] BYREF
  HANDLE phQuery; // [rsp+48h] [rbp-160h] BYREF
  LPBYTE v43; // [rsp+50h] [rbp-158h] BYREF
  void *v44; // [rsp+58h] [rbp-150h]
  __int64 v45; // [rsp+60h] [rbp-148h]
  DWORD pcbCounterBlockActual[4]; // [rsp+70h] [rbp-138h] BYREF
  __int128 v47; // [rsp+80h] [rbp-128h] BYREF
  __int128 v48; // [rsp+90h] [rbp-118h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v51; // [rsp+C0h] [rbp-E8h]
  __int128 v52; // [rsp+D0h] [rbp-D8h]
  _QWORD v53[4]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v54[16]; // [rsp+100h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+110h] [rbp-98h]
  _BYTE v56[16]; // [rsp+118h] [rbp-90h] BYREF
  _PERF_COUNTER_IDENTIFIER pCounters; // [rsp+128h] [rbp-80h] BYREF
  __int64 v58; // [rsp+150h] [rbp-58h]
  _QWORD v59[4]; // [rsp+158h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  phQuery = 0LL;
  v3 = PerfOpenQueryHandle(0LL, &phQuery);
  if ( v3 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x5F,
           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
           (const char *)v3);
    if ( phQuery )
    {
      *(_QWORD *)pcbCounterBlockActual = phQuery;
      *(_QWORD *)&v50 = PerfCloseQueryHandle;
      wistd::invoke<unsigned long (*)(void *),void * &>(&v50, pcbCounterBlockActual);
    }
    return v4;
  }
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(&v43, 400LL);
  v6 = 0;
  v7 = (BYTE *)v44;
  pbRegInfo = v43;
  while ( 1 )
  {
    v9 = v7 - pbRegInfo;
    CounterSetRegistrationInfo = PerfQueryCounterSetRegistrationInfo(
                                   0LL,
                                   &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid,
                                   PERF_REG_COUNTER_NAME_STRINGS,
                                   0,
                                   pbRegInfo,
                                   (_DWORD)v7 - (_DWORD)pbRegInfo,
                                   pcbCounterBlockActual);
    if ( CounterSetRegistrationInfo != 8 )
      break;
    if ( v6 )
      goto LABEL_17;
    if ( pcbCounterBlockActual[0] >= v9 )
    {
      if ( pcbCounterBlockActual[0] <= v9 )
        goto LABEL_15;
      if ( pcbCounterBlockActual[0] > (unsigned __int64)(v45 - (_QWORD)pbRegInfo) )
      {
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(&v43, pcbCounterBlockActual[0]);
        v7 = (BYTE *)v44;
        pbRegInfo = v43;
        goto LABEL_15;
      }
      v11 = pcbCounterBlockActual[0] - v9;
      memset_0(v7, 0, v11);
      v7 += v11;
    }
    else
    {
      v7 = &pbRegInfo[pcbCounterBlockActual[0]];
    }
    v44 = v7;
LABEL_15:
    v6 = 1;
  }
  if ( CounterSetRegistrationInfo )
  {
LABEL_17:
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x7F,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
            (const char *)CounterSetRegistrationInfo);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
    return v12;
  }
  v47 = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v14 = v14;
  v14[1] = v14;
  v14[2] = v14;
  *((_WORD *)v14 + 12) = 257;
  *(_QWORD *)&v47 = v14;
  v15 = 0;
  while ( 2 )
  {
    if ( v15 != *((_DWORD *)pbRegInfo + 1) )
    {
      v16 = &pbRegInfo[8 * v15 + 8];
      if ( (v16[4] & 1) == 0 && *((_DWORD *)v16 + 1) != -1 )
      {
        v17 = &pbRegInfo[*((unsigned int *)v16 + 1)];
        *(_QWORD *)&v50 = v17;
        v18 = -1LL;
        do
          ++v18;
        while ( *(_WORD *)&v17[2 * v18] );
        *((_QWORD *)&v50 + 1) = v18;
        v48 = *(_OWORD *)&Microsoft::Diagnostics::TraceSessionUsage::k_perfCounterName_BufferMemoryUsagePaged;
        v49 = v50;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
        {
          v41[0] = 0;
          v19 = v59;
          goto LABEL_34;
        }
        *(_QWORD *)pcbCounterBlockActual = v17;
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)&v17[2 * v20] );
        *(_QWORD *)&pcbCounterBlockActual[2] = v20;
        v49 = *(_OWORD *)&Microsoft::Diagnostics::TraceSessionUsage::k_perfCounterName_BufferMemoryUsageNonpaged;
        v48 = *(_OWORD *)pcbCounterBlockActual;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v49) )
        {
          v41[0] = 1;
          v19 = v53;
          goto LABEL_34;
        }
        *(_QWORD *)&v51 = v17;
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)&v17[2 * v21] );
        *((_QWORD *)&v51 + 1) = v21;
        v49 = *(_OWORD *)&Microsoft::Diagnostics::TraceSessionUsage::k_perfCounterName_EventsLogged;
        v48 = v51;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v49) )
        {
          *(_QWORD *)&v52 = v17;
          v22 = -1LL;
          do
            ++v22;
          while ( *(_WORD *)&v17[2 * v22] );
          *((_QWORD *)&v52 + 1) = v22;
          v49 = *(_OWORD *)&Microsoft::Diagnostics::TraceSessionUsage::k_perfCounterName_EventsLost;
          v48 = v52;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v49) )
          {
            v41[0] = 3;
            std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>::emplace<unsigned long const &,enum Microsoft::Diagnostics::PerfCounterEnum::_enumerated>(
              &v47,
              v56,
              &pbRegInfo[8 * v15 + 8],
              v41);
          }
        }
        else
        {
          v41[0] = 2;
          v19 = v54;
LABEL_34:
          std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>::emplace<unsigned long const &,enum Microsoft::Diagnostics::PerfCounterEnum::_enumerated>(
            &v47,
            v19,
            &pbRegInfo[8 * v15 + 8],
            v41);
        }
      }
      ++v15;
      continue;
    }
    break;
  }
  pCounters.CounterSetGuid = Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid;
  pCounters.Status = 0;
  pCounters.Size = 48;
  pCounters.CounterId = -1;
  pCounters.InstanceId = -1;
  *(_QWORD *)&pCounters.Index = 0LL;
  v58 = 42LL;
  v23 = PerfAddCounters(phQuery, &pCounters, 0x30u);
  if ( v23 )
  {
    v24 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xC3,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
            (const char *)v23);
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v47);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
    return v24;
  }
  v25 = 0;
  while ( 2 )
  {
    v26 = v7 - pbRegInfo;
    CounterData = PerfQueryCounterData(
                    phQuery,
                    (PPERF_DATA_HEADER)pbRegInfo,
                    (_DWORD)v7 - (_DWORD)pbRegInfo,
                    pcbCounterBlockActual);
    if ( CounterData == 8 )
    {
      if ( v25 )
        goto LABEL_54;
      if ( pcbCounterBlockActual[0] < v26 )
      {
        v7 = &pbRegInfo[pcbCounterBlockActual[0]];
        goto LABEL_51;
      }
      if ( pcbCounterBlockActual[0] > v26 )
      {
        if ( pcbCounterBlockActual[0] <= (unsigned __int64)(v45 - (_QWORD)pbRegInfo) )
        {
          v28 = pcbCounterBlockActual[0] - v26;
          memset_0(v7, 0, v28);
          v7 += v28;
LABEL_51:
          v44 = v7;
        }
        else
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(&v43, pcbCounterBlockActual[0]);
          v7 = (BYTE *)v44;
          pbRegInfo = v43;
        }
      }
      v25 = 1;
      continue;
    }
    break;
  }
  if ( CounterData )
  {
LABEL_54:
    v29 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xD0,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
            (const char *)CounterData);
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v47);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
    return v29;
  }
  v30 = (const char *)*((unsigned int *)pbRegInfo + 12);
  if ( (_DWORD)v30 )
  {
    v31 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xE5,
            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
            v30);
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v47);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
    return v31;
  }
  else
  {
    if ( *((_DWORD *)pbRegInfo + 1) == 1 && *((_DWORD *)pbRegInfo + 13) == 6 )
    {
      v32 = pbRegInfo + 64;
      v33 = (__int64)&pbRegInfo[*((unsigned int *)pbRegInfo + 16) + 64];
      v34 = (unsigned int *)(v33 + 8);
      for ( i = 0; i != *(_DWORD *)(v33 + 4); ++i )
      {
        std::wstring::wstring(v59, (_WORD *)v34 + 4);
        v34 = (unsigned int *)((char *)v34 + *v34);
        v36 = 0;
        if ( *((_DWORD *)v32 + 1) )
        {
          do
          {
            v37 = *(_DWORD *)&v32[4 * v36 + 8];
            pcbCounterBlockActual[0] = v37;
            v34 = (unsigned int *)((char *)v34 + v34[1]);
            std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::_Find_lower_bound<unsigned long>(
              &v47,
              v54,
              pcbCounterBlockActual);
            v40 = v55;
            if ( *(_BYTE *)(v55 + 25) || v37 < *(_DWORD *)(v55 + 28) )
              v40 = v47;
            if ( v40 != (_QWORD)v47 )
            {
              if ( *(_BYTE *)(v40 + 32) )
              {
                switch ( *(_BYTE *)(v40 + 32) )
                {
                  case 1:
                    v53[1] = v38;
                    break;
                  case 2:
                    v53[2] = v38;
                    break;
                  case 3:
                    v53[3] = v38;
                    break;
                }
              }
              else
              {
                v53[0] = v38;
              }
            }
            v36 = v39 + 1;
          }
          while ( v36 != *((_DWORD *)v32 + 1) );
        }
        std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::_Emplace<std::wstring,Microsoft::Diagnostics::TraceSessionDetails>(
          a2,
          v56,
          v59,
          v53);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      }
    }
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v47);
    std::vector<unsigned char>::_Tidy((__int64)&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfCloseQueryHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
    return 0LL;
  }
}
