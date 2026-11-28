/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z @ 0x1801EEFEC
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801EFC40 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180006310 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     better_enums::_map_index_char_const___char_const___ @ 0x180112728 (better_enums--_map_index_char_const___char_const___.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18011818C (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?initialize@AgentManagerTransportType@Diagnostics@Microsoft@@CAHXZ @ 0x18015F868 (-initialize@AgentManagerTransportType@Diagnostics@Microsoft@@CAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1801EC6C8 (--$_Emplace@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tr.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@1@AEBVAgentManagerTransportType@Diagnostics@Microsoft@@@Z @ 0x1801ECC14 (--$find@X@-$_Hash@V-$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U-$pair@V-$u.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801EFE30 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?_from_value_loop@AgentManagerTransportType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1801F2880 (-_from_value_loop@AgentManagerTransportType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enu.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18020FB44 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ?IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E6D0C (-IncreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rdi
  const char *v5; // r9
  const wchar_t *v6; // r15
  wchar_t *v7; // rsi
  __int64 v8; // rdx
  __m128i *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  const char *v16; // r9
  unsigned int LastError; // ebx
  int v19; // eax
  Microsoft::Diagnostics::AgentTransport *v20; // [rsp+30h] [rbp-29h] BYREF
  std::_Ref_count_base *v21; // [rsp+38h] [rbp-21h]
  __int128 v22; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v24; // [rsp+60h] [rbp+7h] BYREF
  char v25; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  const wchar_t *v27; // [rsp+C0h] [rbp+67h] BYREF
  unsigned __int8 v28; // [rsp+C8h] [rbp+6Fh] BYREF
  const wchar_t *v29; // [rsp+D0h] [rbp+77h] BYREF
  __int64 optval; // [rsp+D8h] [rbp+7Fh] BYREF

  v28 = a2;
  v4 = a1 + 328;
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::AgentManagerTransportType,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>,std::_Uhash_compare<Microsoft::Diagnostics::AgentManagerTransportType,Microsoft::Diagnostics::AgentManager::AgentManagerTransportTypeHash,std::equal_to<Microsoft::Diagnostics::AgentManagerTransportType>>,std::allocator<std::pair<Microsoft::Diagnostics::AgentManagerTransportType const,std::pair<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>,std::unique_ptr<Microsoft::Diagnostics::AgentTransport>>>>,0>>::find<void>(
    (_QWORD *)(a1 + 328),
    &v27,
    &v28);
  if ( v27 == *(const wchar_t **)(v4 + 8) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v5);
  v6 = v27 + 12;
  v7 = (wchar_t *)operator new(0x170uLL);
  v27 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AgentTransport>::`vftable';
  Microsoft::Diagnostics::AgentTransport::AgentTransport(v7 + 8);
  v20 = (Microsoft::Diagnostics::AgentTransport *)(v7 + 8);
  v21 = (std::_Ref_count_base *)v7;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x8000LL) )
  {
    Microsoft::Diagnostics::AgentManagerTransportType::initialize();
    LOBYTE(v8) = a2;
    v22 = *(_OWORD *)Microsoft::Diagnostics::AgentManagerTransportType::_from_value_loop(v23, v8, 0LL);
    v9 = (__m128i *)better_enums::_map_index_char_const___char_const___(
                      &v24,
                      (__int64)&`Microsoft::Diagnostics::better_enums::_data_AgentManagerTransportType::_name_array'::`2'::value,
                      (__int64)&v22);
    v27 = (const wchar_t *)(_mm_srli_si128(*v9, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(*v9) != 0));
    v29 = *(const wchar_t **)v20;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)v29,
      (int)&unk_1803E791B,
      v10,
      v11,
      (__int64)&v29,
      &v27);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(a1 + 128));
  v27 = *(const wchar_t **)v20;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Emplace<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
    (__int64 *)(a1 + 208),
    (__int64)&v24,
    (unsigned __int64 *)&v27,
    &v20);
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v12,
                       v13,
                       v14);
  Microsoft::Diagnostics::HeartBeat::IncreaseActiveAgentConnectionCount(HeartbeatManager);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v22);
  *(_QWORD *)&v24 = a1;
  *((_QWORD *)&v24 + 1) = &v20;
  v25 = 1;
  optval = **((_QWORD **)v6 + 1);
  if ( setsockopt(*(_QWORD *)v20, 0xFFFF, 28683, (const char *)&optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x306,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v16);
    Microsoft::Diagnostics::AgentManager::RemoveAgent(
      (Microsoft::Diagnostics::AgentManager *)a1,
      *(_QWORD *)v20,
      -2147467259);
LABEL_8:
    if ( v21 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
    return LastError;
  }
  v19 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v20);
  LastError = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x308,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::AgentManager::RemoveAgent(
      (Microsoft::Diagnostics::AgentManager *)a1,
      *(_QWORD *)v20,
      -2147467259);
    goto LABEL_8;
  }
  if ( v21 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v21);
  return 0LL;
}
