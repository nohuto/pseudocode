/*
 * XREFs of ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18022A7CC
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180175344 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800082B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180059C6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUProcessInfo.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180150614 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x180228FF0 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBU_GUID@@UScenarioDbLookupPair@23@@Z @ 0x180229440 (-BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229CA8 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x18022A424 (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x18022B54C (-ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@1.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(
        Microsoft::Diagnostics::DTraceManager *this,
        __m128i *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  char **v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  int v14[4]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v16; // [rsp+60h] [rbp-19h] BYREF
  char *v17[4]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v18[4]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
  {
    v15[0] = a2[1].m128i_i64[1];
    v16.m128i_i64[0] = 0xCCCCCCCCCCCCCCCDuLL * ((a2[2].m128i_i64[1] - a2[2].m128i_i64[0]) >> 3);
    *(_QWORD *)v14 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      0xCCCCCCCCCCCCCCCDuLL,
      byte_1803A620E,
      v4,
      v5,
      v14,
      (__int64)&v16,
      (__int64)v15);
  }
  if ( (((_WORD)qword_180404B6A - 2) & 0xFFFD) != 0 )
  {
    v6 = (_QWORD *)((char *)this + 128);
    v7 = *((_QWORD *)this + 18);
    if ( *((_QWORD *)this + 19) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)v14 = v6;
    *(_QWORD *)&v14[2] = v7;
    v16 = a2[1];
    Microsoft::Diagnostics::DTraceManager::BuildScriptFilePath(v18, (__m128i *)v14, (__int64)a2, (__int64)&v16);
    *(__m128i *)v14 = a2[1];
    Microsoft::Diagnostics::DTraceManager::LookupScript(v17, (__int128 *)v14, v8, v9);
    v10 = v17;
    if ( v17[3] >= (char *)0x10 )
      v10 = (char **)v17[0];
    *(_QWORD *)v14 = v10;
    *(char **)&v14[2] = v17[2];
    v11 = v18;
    if ( v18[3] >= 8uLL )
      v11 = (_QWORD *)v18[0];
    v16.m128i_i64[0] = (__int64)v11;
    v16.m128i_i64[1] = v18[2];
    v12 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(&v16, (__int64)v14);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x324,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)v12);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  if ( a2[2].m128i_i64[0] == a2[2].m128i_i64[1] )
  {
    Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
      this,
      (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a2,
      0);
  }
  else
  {
    if ( !*((_QWORD *)this + 36) )
      Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(this);
    v13 = **((_QWORD **)this + 35);
    v15[0] = v13;
    while ( !*(_BYTE *)(v13 + 25) )
    {
      if ( Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
             (const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *)(v13 + 40),
             (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a2) )
      {
        Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
          this,
          (const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)a2,
          *(_DWORD *)(v13 + 32));
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>>,std::_Iterator_base0>::operator++(v15);
      v13 = v15[0];
    }
  }
}
