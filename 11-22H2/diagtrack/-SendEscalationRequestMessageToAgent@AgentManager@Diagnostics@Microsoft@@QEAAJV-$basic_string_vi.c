/*
 * XREFs of ?SendEscalationRequestMessageToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVJsonBuilder@@@Z @ 0x1801F17C8
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180245904 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18005A680 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D2180 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014747C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180157F94 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  __m128i *v10; // rax
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v15; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-19h] BYREF
  void **v18; // [rsp+58h] [rbp-9h] BYREF
  void *lpMem; // [rsp+60h] [rbp-1h] BYREF
  int v20; // [rsp+68h] [rbp+7h]
  int v21; // [rsp+6Ch] [rbp+Bh]
  char v22; // [rsp+70h] [rbp+Fh]
  const char *v23; // [rsp+78h] [rbp+17h]
  __int64 v24; // [rsp+80h] [rbp+1Fh]
  int v25; // [rsp+88h] [rbp+27h]
  char v26; // [rsp+90h] [rbp+2Fh]
  __int128 v27; // [rsp+98h] [rbp+37h] BYREF
  __int128 v28; // [rsp+A8h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 *i; // [rsp+C8h] [rbp+67h] BYREF

  *(_OWORD *)v16 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (struct _Mtx_internal_imp_t *)(a1 + 128));
  v6 = **(__int64 ***)(a1 + 208);
  for ( i = v6; ; v6 = i )
  {
    if ( *((_BYTE *)v6 + 25) )
      goto LABEL_14;
    v7 = v6 + 5;
    Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString((_QWORD *)v6[5], &v28);
    v27 = *a2;
    v15 = v28;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v27) )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v16, v7);
  if ( !v16[0] )
  {
LABEL_14:
    v13 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80070490LL);
    goto LABEL_15;
  }
  lpMem = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = "\r\n";
  v24 = 2LL;
  v25 = 2;
  v26 = 0;
  v18 = &UtcJsonRenderer::`vftable';
  if ( *((_BYTE *)v16[0] + 250) )
  {
    JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
    v10 = (__m128i *)JsonRenderer::Render((__int64)&v18, &v27, a3);
    v8 = _mm_srli_si128(*v10, 8).m128i_u64[0];
    v9 = v10->m128i_i64[0];
  }
  else
  {
    v8 = 4LL * *(unsigned int *)(a3 + 8);
    v9 = *(_QWORD *)a3;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v15,
    v9,
    v8);
  LOBYTE(v11) = 7;
  v12 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)v16[0], v11, &v15);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v12);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
LABEL_15:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    if ( v16[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
    return v13;
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  if ( v16[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16[1]);
  return 0LL;
}
