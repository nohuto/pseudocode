/*
 * XREFs of ?DoAddTagDescriptionsHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1@Z @ 0x1802F6A48
 * Callers:
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x1802F65E8 (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU_tlgWrapperBinary@@5@Z @ 0x18000E0B4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U_tlgWrapperBinary@@U3@@-$_tlgWriteTemplate@$.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18003980C (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18003A4EC (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z @ 0x1802EF350 (--$BindImpl@PEBDPEBDPEBD@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAPEBD00@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptionsHelper(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  const wchar_t *v6; // rbx
  __int64 result; // rax
  int *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // r12
  const wchar_t *v11; // rax
  _DWORD *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rcx
  const wchar_t *v24; // rcx
  __int64 v25; // [rsp+40h] [rbp-A8h] BYREF
  const wchar_t *v26; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-98h] BYREF
  __int16 v28; // [rsp+58h] [rbp-90h]
  __int64 v29; // [rsp+60h] [rbp-88h] BYREF
  __int16 v30; // [rsp+68h] [rbp-80h]
  __int64 *v31[3]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v32[96]; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v34; // [rsp+F0h] [rbp+8h] BYREF
  const wchar_t *v35; // [rsp+F8h] [rbp+10h]
  __int64 *v36; // [rsp+100h] [rbp+18h]
  __int64 *v37; // [rsp+108h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v35 = (const wchar_t *)a2;
  v6 = (const wchar_t *)a2;
  if ( !*(_BYTE *)(a1 + 1981) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x759,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  v8 = *(int **)(a1 + 2320);
  v9 = *a4;
  v34 = *a4;
  v10 = *a3;
  v25 = *a3;
  v11 = (const wchar_t *)a2;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    v11 = (const wchar_t *)*a2;
  v26 = v11;
  v12 = a2 + 4;
  try
  {
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v8);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<char const *,char const *,char const *>(
      (__int64 *)v8,
      v13,
      (__int64 *)&v26,
      &v25,
      &v34);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)v31,
      *(struct sqlite3_stmt **)v8,
      v8[10]);
    try
    {
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v31, (__int64)v32);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v32);
    }
    catch ( ... )
    {
      if ( (unsigned int)dword_18044C298 > 2 && tlgKeywordOn((__int64)&dword_18044C298, 0x100000LL) )
      {
        v22 = v37[1];
        v29 = *v37;
        v30 = v22;
        v23 = v36[1];
        v27 = *v36;
        v28 = v23;
        v24 = v35;
        if ( *((_QWORD *)v35 + 3) >= 0x10uLL )
          v24 = *(const wchar_t **)v35;
        v26 = v24;
        LODWORD(v34) = *((_DWORD *)v35 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
          (__int64)v24,
          (int)&unk_1803F8F79,
          v20,
          v21,
          (__int64)&v34,
          &v26,
          &v27,
          &v29);
      }
      LODWORD(v34) = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x76B,
                       (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                       (const char *)0x10DA);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
      return (unsigned int)v34;
    }
    if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x100000LL) )
    {
      v17 = a4[1];
      v27 = v9;
      v28 = v17;
      v18 = a3[1];
      v29 = v10;
      v30 = v18;
      if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
        v6 = *(const wchar_t **)v6;
      v26 = v6;
      LODWORD(v34) = *v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperBinary,_tlgWrapperBinary>(
        v14,
        (int)&unk_1803F8FEA,
        v15,
        v16,
        (__int64)&v34,
        &v26,
        &v29,
        &v27);
    }
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v31);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x777,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v19);
  }
  return result;
}
