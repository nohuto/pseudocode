/*
 * XREFs of ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801EFB3C
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001994 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x180069B24 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180093F5C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014747C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x1801EFE8C (-GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA-AVJsonBuilder.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest(__int64 a1, __int64 *a2, __int64 a3)
{
  __m128i *v4; // r9
  __int64 v5; // rdx
  __int16 v6; // bx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rcx
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  const char *v15; // r9
  int v16; // [rsp+20h] [rbp-C8h]
  _WORD v17[8]; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v19; // [rsp+50h] [rbp-98h] BYREF
  void *lpMem; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-80h]
  _BYTE v22[32]; // [rsp+80h] [rbp-68h] BYREF
  _WORD *v23; // [rsp+A0h] [rbp-48h]
  int v24; // [rsp+A8h] [rbp-40h]
  int v25; // [rsp+ACh] [rbp-3Ch]
  _QWORD *v26; // [rsp+B0h] [rbp-38h]
  int v27; // [rsp+B8h] [rbp-30h]
  int v28; // [rsp+BCh] [rbp-2Ch]
  __m128i *v29; // [rsp+C0h] [rbp-28h]
  int v30; // [rsp+C8h] [rbp-20h]
  int v31; // [rsp+CCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v4 = *(__m128i **)(*(_QWORD *)a3 + 24LL);
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - (_DWORD)v4 != 16 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x652,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)0x8007000DLL,
        v16);
    v19 = *v4;
    v6 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral(
            (__int64)v17,
            (unsigned int)_mm_cvtsi128_si32(v19));
    LOWORD(v18[0]) = v6;
    v9 = v19.m128i_i64[1];
    v18[1] = v19.m128i_i64[1];
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32784LL) )
    {
      v19.m128i_i64[0] = v9;
      v17[0] = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
        v10,
        (int)&unk_1803EA4B1,
        v7,
        (__int64)v8,
        (__int64)v17,
        (__int64)&v19);
    }
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v5,
                            v7,
                            v8);
    Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(ScenarioObjectCache, &lpMem, v18);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 32784LL) )
    {
      v19.m128i_i64[0] = 4LL * v21;
      v18[0] = v9;
      v17[0] = v6;
      v29 = &v19;
      v30 = 8;
      v31 = 0;
      v26 = v18;
      v27 = 8;
      v28 = 0;
      v23 = v17;
      v24 = 2;
      v25 = 0;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_18044F228,
        (unsigned __int8 *)dword_1803EA38C,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    }
    v12 = *a2;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v18,
      (__int64)lpMem,
      4LL * v21);
    LOBYTE(v13) = 11;
    v14 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v12, v13, v18);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x66C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v14);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x66E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v15);
  }
}
