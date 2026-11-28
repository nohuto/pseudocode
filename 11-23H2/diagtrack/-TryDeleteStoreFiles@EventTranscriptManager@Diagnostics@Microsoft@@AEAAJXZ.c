/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FF070
 * Callers:
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F96C (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180162434 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_d39a07cfa0a1551704164c942ca73620___::_lambda_call__lambda_d39a07cfa0a1551704164c942ca73620___ @ 0x180162E90 (wil--details--lambda_call__lambda_d39a07cfa0a1551704164c942ca73620___--_lambda_call__lambda_d39a.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F2F78 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$18 @ 0x1803538B7 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$18.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180041BE0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180041BE0.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802F6434 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FAC24 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802FACB4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(void **this)
{
  unsigned int v2; // esi
  __m128i *TranscriptFilePathExpanded; // rax
  __int64 v4; // rcx
  int v5; // eax
  __m128i *TranscriptDirectoryPathExpanded; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  _WORD *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  int v17[4]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v19[2]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v20[4]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v2 = 0;
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              (__int64)this,
                                              v19);
    std::wstring::wstring(v20, TranscriptFilePathExpanded);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, v18);
    v5 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v4, (__m128i *)v17);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB44,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v5);
      v2 = -2147467259;
    }
    TranscriptDirectoryPathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                                   (__int64)this,
                                                   v18);
    std::wstring::wstring(Src, TranscriptDirectoryPathExpanded);
    v7 = std::operator+<wchar_t>(v19, Src, L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v20, (__int64)v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, v19);
    v9 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v8, (__m128i *)v17);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB52,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
      v2 = -2147467259;
    }
    v10 = std::operator+<wchar_t>(v19, Src, L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v20, (__int64)v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, v19);
    v12 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v11, (__m128i *)v17);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB59,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
      v2 = -2147467259;
    }
    *(_OWORD *)v17 = *(_OWORD *)&off_1803880F0;
    v19[0] = *(_OWORD *)&off_180388140;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v13, v19, (__m128i *)v17);
    *(_QWORD *)v17 = this + 219;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    std::wstring::assign(
      this + 233,
      Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
    v14 = this + 229;
    if ( (unsigned __int64)this[232] >= 8 )
      v14 = this[229];
    this[231] = 0LL;
    *v14 = 0;
    _Mtx_unlock((_Mtx_t)(this + 219));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB68,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
