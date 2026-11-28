/*
 * XREFs of ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180173CC8
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x1800953A4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180032C50 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095B10 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180095BC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800962D8 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800967E0 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180166464 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 **v7; // rax
  int v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v9; // [rsp+28h] [rbp-50h]
  _QWORD v10[3]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((_BYTE *)this + 1868) )
  {
    *(_QWORD *)v8 = this;
    v9 = 0;
    try
    {
      v4 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin((Microsoft::Diagnostics::EventTranscriptManager **)v8);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v7 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                           *((_QWORD *)this + 278),
                           (Microsoft::Diagnostics::SqliteBoundStatement *)v10);
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, (__int64)v11);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v11);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v10);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)v8);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x74F,
          (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v4);
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)v8);
        result = v5;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x753,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                             v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070426LL);
    return 2147943462LL;
  }
  return result;
}
