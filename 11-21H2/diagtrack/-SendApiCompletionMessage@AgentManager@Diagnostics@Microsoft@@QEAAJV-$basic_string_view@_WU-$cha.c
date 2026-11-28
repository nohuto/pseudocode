/*
 * XREFs of ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801E495C
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802822A8 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802822A8.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180282680 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W_ea_180282680.c)
 * Callees:
 *     ??4?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B804 (--4-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016BC10 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18016FB18 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int128 v17; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 i; // [rsp+80h] [rbp+10h] BYREF

  *(_OWORD *)v13 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v14,
    (struct _Mtx_internal_imp_t *)(a1 + 128));
  v6 = **(_QWORD **)(a1 + 208);
  for ( i = v6; ; v6 = i )
  {
    if ( *(_BYTE *)(v6 + 25) )
      goto LABEL_13;
    v7 = (_QWORD *)(v6 + 40);
    Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(*(_QWORD **)(v6 + 40), &v15);
    v16 = v15;
    v17 = *a2;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v17, (__int64 *)&v16) )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  std::shared_ptr<Microsoft::Diagnostics::HttpResponse>::operator=(v13, v7);
  v9 = v13[0];
  if ( !v13[0] )
  {
LABEL_13:
    v10 = -2147023728;
    v11 = 682LL;
    goto LABEL_14;
  }
  if ( !a3 )
  {
    _o_terminate(v13[0], v8);
    __debugbreak();
  }
  *(_QWORD *)&v15 = 8LL;
  *((_QWORD *)&v15 + 1) = a3;
  LOBYTE(v8) = 17;
  v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)v9, v8, &v15);
  if ( v10 < 0 )
  {
    v11 = 686LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v10);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
    if ( v13[1] )
      std::_Ref_count_base::_Decref(v13[1]);
    return (unsigned int)v10;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
  if ( v13[1] )
    std::_Ref_count_base::_Decref(v13[1]);
  return 0LL;
}
