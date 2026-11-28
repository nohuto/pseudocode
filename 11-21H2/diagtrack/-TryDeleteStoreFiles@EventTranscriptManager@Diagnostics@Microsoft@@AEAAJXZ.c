/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C032C
 * Callers:
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180133C10 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_5352f257d124f7764a696901574fd7ab___::_lambda_call__lambda_5352f257d124f7764a696901574fd7ab___ @ 0x1801739C0 (wil--details--lambda_call__lambda_5352f257d124f7764a696901574fd7ab___--_lambda_call__lambda_5352.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180174478 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801745B8 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B5438 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$10 @ 0x180319EBE (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$10.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180081F48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081F48.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBVsz_wstring_view@@@Z @ 0x1800B18E4 (--$assign@Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801515F0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B7D2C (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802BC3DC (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802BC478 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(char **this)
{
  unsigned int v2; // esi
  __m128i *TranscriptFilePathExpanded; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  __m128i *TranscriptDirectoryPathExpanded; // rax
  char *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  char *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  char *v17; // rcx
  const char *v18; // r9
  __int64 result; // rax
  int v20[4]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v21; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v23; // [rsp+50h] [rbp-68h]
  unsigned __int64 v24; // [rsp+58h] [rbp-60h]
  char v25[32]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v2 = 0;
    TranscriptFilePathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                              (__int64)this,
                                              v25);
    std::wstring::wstring(v22, TranscriptFilePathExpanded);
    v5 = v22;
    if ( v24 >= 8 )
      v5 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v5;
    *(_QWORD *)&v20[2] = v23;
    v6 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v4, (__m128i *)v20);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA72,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
      v2 = -2147467259;
    }
    TranscriptDirectoryPathExpanded = (__m128i *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                                   (__int64)this,
                                                   &v21);
    std::wstring::wstring(Src, TranscriptDirectoryPathExpanded);
    v8 = std::operator+<wchar_t>(v25, Src, L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v22, (__int64)v8);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v10 = v22;
    if ( v24 >= 8 )
      v10 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v10;
    *(_QWORD *)&v20[2] = v23;
    v11 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, (__m128i *)v20);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA80,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v11);
      v2 = -2147467259;
    }
    v12 = std::operator+<wchar_t>(v25, Src, L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v22, (__int64)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v14 = v22;
    if ( v24 >= 8 )
      v14 = (_QWORD *)v22[0];
    *(_QWORD *)v20 = v14;
    *(_QWORD *)&v20[2] = v23;
    v15 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v13, (__m128i *)v20);
    v16 = retaddr;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA87,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v15);
      v2 = -2147467259;
    }
    *(_OWORD *)v20 = *(_OWORD *)&off_1803497F0;
    *(_OWORD *)v25 = *(_OWORD *)&off_180349830;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v16, v25, (__m128i *)v20);
    *(_QWORD *)v20 = this + 210;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 210));
    std::wstring::assign<sz_wstring_view,0>(
      this + 224,
      (__m128i *)&Microsoft::Diagnostics::AgentManager::k_allTelemetryIdsString);
    v17 = (char *)(this + 220);
    if ( (unsigned __int64)this[223] >= 8 )
      v17 = this[220];
    this[222] = 0LL;
    *(_WORD *)v17 = 0;
    _Mtx_unlock((_Mtx_t)(this + 210));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA96,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v18);
  }
  return result;
}
