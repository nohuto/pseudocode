/*
 * XREFs of ?SendActiveTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@VAgentMessageType@23@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801F12A0
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x18013FEA0 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801419F0 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020773C (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x18005A680 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D2180 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014747C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18014AAAC (-SerializeActiveTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@_NU-$optional@V.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendActiveTracesToAgents(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        __int16 a5)
{
  char v5; // bl
  char v6; // di
  __int64 v9; // r13
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int active; // eax
  unsigned int v12; // ebx
  char v13; // r15
  __int64 v14; // r12
  __int64 v15; // r8
  __int64 v16; // rdx
  __m128i *v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 *v20; // rbx
  __int64 v21; // rdx
  __int128 v22; // xmm0
  int v23; // eax
  int v25[4]; // [rsp+28h] [rbp-81h] BYREF
  void *v26; // [rsp+38h] [rbp-71h] BYREF
  __int64 v27; // [rsp+40h] [rbp-69h]
  char v28; // [rsp+48h] [rbp-61h]
  __int64 *v29; // [rsp+50h] [rbp-59h] BYREF
  void **v30; // [rsp+58h] [rbp-51h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-49h] BYREF
  char v32; // [rsp+70h] [rbp-39h]
  const char *v33; // [rsp+78h] [rbp-31h]
  __int64 v34; // [rsp+80h] [rbp-29h]
  int v35; // [rsp+88h] [rbp-21h]
  char v36; // [rsp+90h] [rbp-19h]
  _BYTE v37[16]; // [rsp+98h] [rbp-11h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-1h] BYREF
  int v39[4]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+57h]

  v5 = (char)a4;
  v6 = a3;
  v9 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 1;
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  active = Microsoft::Diagnostics::TraceManager::SerializeActiveTraces(
             (__int64)TraceManager,
             (unsigned __int64 *)&v26,
             v5,
             a5);
  v12 = active;
  if ( active >= 0 )
  {
    v13 = 0;
    lpMem[0] = 0LL;
    lpMem[1] = 0LL;
    v32 = 0;
    v33 = "\r\n";
    v34 = 2LL;
    v35 = 2;
    v36 = 0;
    v30 = &UtcJsonRenderer::`vftable';
    v14 = 0LL;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v37,
      (struct _Mtx_internal_imp_t *)(a1 + 128));
    if ( a2 )
    {
      if ( *(_BYTE *)(a2 + 250) )
      {
        JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
        v17 = (__m128i *)JsonRenderer::Render((__int64)&v30, &v38, (__int64)&v26);
        v15 = _mm_srli_si128(*v17, 8).m128i_u64[0];
        v16 = v17->m128i_i64[0];
      }
      else
      {
        v15 = 4LL * (unsigned int)v27;
        v16 = (__int64)v26;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v25,
        v16,
        v15);
      LOBYTE(v18) = v6;
      v19 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(a2, v18, v25);
      v12 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21F,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v19);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v37);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        goto LABEL_20;
      }
    }
    else
    {
      v20 = **(__int64 ***)(a1 + 208);
      v29 = v20;
      while ( !*((_BYTE *)v20 + 25) )
      {
        if ( *(_BYTE *)(v20[5] + 250) )
        {
          if ( !v13 )
          {
            v13 = 1;
            JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
            *(_OWORD *)v25 = *(_OWORD *)JsonRenderer::Render((__int64)&v30, &v40, (__int64)&v26);
            v9 = *(_QWORD *)&v25[2];
            v14 = *(_QWORD *)v25;
          }
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v38,
            v14,
            v9);
          v22 = v38;
        }
        else
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v39,
            (__int64)v26,
            4LL * (unsigned int)v27);
          v22 = *(_OWORD *)v39;
        }
        *(_OWORD *)v25 = v22;
        LOBYTE(v21) = v6;
        v23 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v20[5], v21, v25);
        if ( v23 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x236,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)(unsigned int)v23);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v29);
        v20 = v29;
      }
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v37);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    v12 = 0;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x206,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)active);
LABEL_20:
  JsonInternal::PodVectorBase::Deallocate(v26);
  return v12;
}
