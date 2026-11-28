/*
 * XREFs of ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18020A5D8
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180209584 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020A4EC (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest(
        struct _Mtx_internal_imp_t *a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  char *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rax
  const char *v14; // r9
  __int64 result; // rax
  __m128i v16; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-108h]
  __m128i v18; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-E8h] BYREF
  char v20[16]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-C8h]
  unsigned __int64 v22; // [rsp+88h] [rbp-C0h]
  _QWORD v23[4]; // [rsp+90h] [rbp-B8h] BYREF
  _OWORD v24[6]; // [rsp+B0h] [rbp-98h] BYREF
  int v25; // [rsp+110h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v19, a1);
  try
  {
    v6 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    v24[0] = *(_OWORD *)v6;
    v24[1] = *(_OWORD *)(v6 + 16);
    v24[2] = *(_OWORD *)(v6 + 32);
    v24[3] = *(_OWORD *)(v6 + 48);
    v24[4] = *(_OWORD *)(v6 + 64);
    v24[5] = *(_OWORD *)(v6 + 80);
    v25 = *(_DWORD *)(v6 + 96);
    std::wstring::wstring(v23, v24);
    v8 = v23;
    if ( v23[3] >= 8uLL )
      v8 = (_QWORD *)v23[0];
    v16.m128i_i64[0] = (__int64)v8;
    v16.m128i_i64[1] = v23[2];
    v18 = *a2;
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v7, v20, (__int64)&v16, &v18);
    v9 = v20;
    if ( v22 >= 8 )
      v9 = *(char **)v20;
    v16.m128i_i64[0] = (__int64)v9;
    v16.m128i_i64[1] = v21;
    v18 = v16;
    Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest((__int64)a1, &v18);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x8000LL) )
    {
      v13 = v20;
      if ( v22 >= 8 )
        v13 = *(char **)v20;
      v16.m128i_i64[0] = (__int64)v13;
      v16.m128i_i16[4] = 2 * v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v10,
        (int)&unk_1803A3225,
        v11,
        v12,
        v16.m128i_i64);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
    result = 0LL;
  }
  catch ( ... )
  {
    v17 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            v14);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
    return v17;
  }
  return result;
}
