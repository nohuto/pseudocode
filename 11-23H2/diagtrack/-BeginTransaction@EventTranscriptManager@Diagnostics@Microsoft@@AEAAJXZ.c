/*
 * XREFs of ?BeginTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DCC34
 * Callers:
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DCBD8 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18003A4C8 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18003A910 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18011B518 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginTransaction(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v3; // rcx
  __int64 **v4; // rax
  const char *v5; // r9
  _QWORD v6[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_BYTE *)this + 1981) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBCC,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  if ( !*((_DWORD *)this + 385) && !*((_BYTE *)this + 1532) )
  {
    v3 = *((_QWORD *)this + 285);
    try
    {
      v4 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(v3, v6);
      Microsoft::Diagnostics::SqliteBoundStatement::Step(v4, (__int64)v7);
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v7);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v6);
      *((_BYTE *)this + 1532) = 1;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xBD4,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v5);
    }
  }
  return 0LL;
}
