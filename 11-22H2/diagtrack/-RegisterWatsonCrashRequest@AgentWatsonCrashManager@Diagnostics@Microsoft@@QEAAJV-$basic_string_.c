/*
 * XREFs of ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1802148F0
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x1801356EC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180213970 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802147F8 (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest(
        struct _Mtx_internal_imp_t *a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // [rsp+30h] [rbp-128h]
  __m128i v15; // [rsp+40h] [rbp-118h] BYREF
  __m128i v16; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+70h] [rbp-E8h] BYREF
  char v19[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int16 v20; // [rsp+90h] [rbp-C8h]
  unsigned __int64 v21; // [rsp+98h] [rbp-C0h]
  _QWORD v22[4]; // [rsp+A0h] [rbp-B8h] BYREF
  _OWORD v23[6]; // [rsp+C0h] [rbp-98h] BYREF
  int v24; // [rsp+120h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, a1);
  try
  {
    v6 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    v23[0] = *(_OWORD *)v6;
    v23[1] = *(_OWORD *)(v6 + 16);
    v23[2] = *(_OWORD *)(v6 + 32);
    v23[3] = *(_OWORD *)(v6 + 48);
    v23[4] = *(_OWORD *)(v6 + 64);
    v23[5] = *(_OWORD *)(v6 + 80);
    v24 = *(_DWORD *)(v6 + 96);
    std::wstring::wstring(v22, v23);
    v15 = *a2;
    v16 = *(__m128i *)std::wstring::operator std::wstring_view(v22, &v18);
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v7, v19, (__int64)&v16, &v15);
    v16 = *(__m128i *)std::wstring::operator std::wstring_view(v19, &v15);
    Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest((__int64)a1, &v16);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
    {
      v11 = v19;
      if ( v21 >= 8 )
        v11 = *(char **)v19;
      v15.m128i_i64[0] = (__int64)v11;
      v15.m128i_i16[4] = 2 * v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v8,
        (int)&unk_1803ECF7D,
        v9,
        v10,
        v15.m128i_i64);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    result = 0LL;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2C,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            v12);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    return v14;
  }
  return result;
}
