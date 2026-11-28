/*
 * XREFs of ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022FDE8
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022E344 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180230D9C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1800C1E18 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180135444 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180177228 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x18022CCA4 (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x18022EA84 (_lambda_9eebd1f9befcd700829caae941aed913_--operator().c)
 *     ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802300F0 (-PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  __int64 *v3; // rax
  __int128 v4; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::Diagnostics::SqlConnection *v5; // [rsp+40h] [rbp+10h] BYREF
  char v6; // [rsp+48h] [rbp+18h] BYREF
  __int16 v7; // [rsp+49h] [rbp+19h]
  char v8; // [rsp+4Bh] [rbp+1Bh]

  v7 = 0;
  v6 = a2;
  v8 = 0;
  v3 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                    &v5,
                    (_QWORD *)this + 1,
                    &v6);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (__int64 *)this + 5,
    v3);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v5);
  *((_QWORD *)&v4 + 1) = 26LL;
  *(_QWORD *)&v4 = "PRAGMA journal_mode = WAL;";
  v5 = this;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 28LL;
  *(_QWORD *)&v4 = "PRAGMA synchronous = NORMAL;";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 30LL;
  *(_QWORD *)&v4 = "PRAGMA wal_autocheckpoint = 0;";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 30LL;
  *(_QWORD *)&v4 = "PRAGMA journal_size_limit = 0;";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
    *((Microsoft::Diagnostics::SqlConnection **)this + 5),
    0x4000u,
    *((_QWORD *)this + 3) == 0LL);
  *((_QWORD *)&v4 + 1) = 197LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Scenarios (Hash                                   INTEGER PRIMARY KEY NOT "
                   "NULL,NamespaceHash                          INTEGER,BinaryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 243LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Triggers (Hash                                   INTEGER PRIMARY KEY NOT N"
                   "ULL,Type                                   INTEGER,RefCount                               INTEGER,Bin"
                   "aryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Filters (Hash                                   INTEGER PRIMARY KEY NOT NU"
                   "LL,Type                                   INTEGER,RefCount                               INTEGER,Bina"
                   "ryRepresentation                   BLOB)";
  *((_QWORD *)&v4 + 1) = 242LL;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 242LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Actions (Hash                                   INTEGER PRIMARY KEY NOT NU"
                   "LL,Type                                   INTEGER,RefCount                               INTEGER,Bina"
                   "ryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 248LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS TraceProfiles (Hash                                   INTEGER PRIMARY KEY "
                   "NOT NULL,Type                                   INTEGER,RefCount                               INTEGE"
                   "R,BinaryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 249LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Configurations (Hash                                   INTEGER PRIMARY KEY"
                   " NOT NULL,Type                                   INTEGER,RefCount                               INTEG"
                   "ER,BinaryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 207LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS ScenarioStateModels (Hash                                   INTEGER PRIMAR"
                   "Y KEY NOT NULL,RefCount                               INTEGER,BinaryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  *((_QWORD *)&v4 + 1) = 199LL;
  *(_QWORD *)&v4 = "CREATE TABLE IF NOT EXISTS Transitions (Hash                                   INTEGER PRIMARY KEY NO"
                   "T NULL,RefCount                               INTEGER,BinaryRepresentation                   BLOB)";
  lambda_9eebd1f9befcd700829caae941aed913_::operator()((__int64 *)&v5, &v4);
  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(this);
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(this);
}
