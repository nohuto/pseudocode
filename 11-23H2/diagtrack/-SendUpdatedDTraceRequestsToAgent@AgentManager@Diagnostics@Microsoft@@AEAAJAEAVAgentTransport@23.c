/*
 * XREFs of ?SendUpdatedDTraceRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@AEBVJsonBuilder@@@Z @ 0x1801F0C28
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     ?SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z @ 0x1801F0D5C (-SendUpdatedDTraceRequestsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180056C90 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800D53D0 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180146D4C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedDTraceRequestsToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        const struct JsonBuilder *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __m128i *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int128 v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  void **v14; // [rsp+40h] [rbp-40h] BYREF
  void *lpMem; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+54h] [rbp-2Ch]
  char v18; // [rsp+58h] [rbp-28h]
  const char *v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_BYTE *)a2 + 348) >= 8u )
  {
    lpMem = 0LL;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = "\r\n";
    v20 = 2LL;
    v21 = 2;
    v22 = 0;
    v14 = &UtcJsonRenderer::`vftable';
    if ( *((_BYTE *)a2 + 250) )
    {
      JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
      v8 = (__m128i *)JsonRenderer::Render((__int64)&v14, &v13, (__int64)a3);
      v6 = _mm_srli_si128(*v8, 8).m128i_u64[0];
      v7 = v8->m128i_i64[0];
    }
    else
    {
      v6 = 4LL * *((unsigned int *)a3 + 2);
      v7 = *(_QWORD *)a3;
    }
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v12,
      v7,
      v6);
    LOBYTE(v9) = 14;
    v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v9, &v12);
    v5 = v10;
    if ( v10 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x289,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v10);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  else
  {
    v5 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)0x80004001LL);
  }
  return v5;
}
