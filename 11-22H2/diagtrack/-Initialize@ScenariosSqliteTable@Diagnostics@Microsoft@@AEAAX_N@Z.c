/*
 * XREFs of ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18023BD5C
 * Callers:
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18023A320 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18023CEEC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801334FC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ??$?4U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801351B8 (--$-4U-$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VSqlConnect.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180166954 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ??$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUOptions@123@$0A@@std@@YA?AV?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAUOptions@SqlConnection@Diagnostics@Microsoft@@@Z @ 0x180238CEC (--$make_unique@VSqlConnection@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     _lambda_9eebd1f9befcd700829caae941aed913_::operator() @ 0x18023ABF4 (_lambda_9eebd1f9befcd700829caae941aed913_--operator().c)
 *     ?PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023C0C0 (-PrepareStatements@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  __int64 *v3; // rax
  Microsoft::Diagnostics::SqlConnection *v4; // [rsp+40h] [rbp+10h] BYREF
  char v5; // [rsp+48h] [rbp+18h] BYREF
  __int16 v6; // [rsp+49h] [rbp+19h]
  char v7; // [rsp+4Bh] [rbp+1Bh]

  v6 = 0;
  v5 = a2;
  v7 = 0;
  v3 = (__int64 *)std::make_unique<Microsoft::Diagnostics::SqlConnection,std::wstring &,Microsoft::Diagnostics::SqlConnection::Options &,0>(
                    &v4,
                    (_QWORD *)this + 1,
                    &v5);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=<std::default_delete<Microsoft::Diagnostics::SqlConnection>,0>(
    (__int64 *)this + 5,
    v3);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::~unique_ptr<Microsoft::Diagnostics::SqlConnection>(&v4);
  v4 = this;
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  Microsoft::Diagnostics::SqlConnection::SetMaxPageCount(
    *((Microsoft::Diagnostics::SqlConnection **)this + 5),
    0x4000u,
    *((_QWORD *)this + 3) == 0LL);
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  lambda_9eebd1f9befcd700829caae941aed913_::operator()();
  Microsoft::Diagnostics::ScenariosSqliteTable::PrepareStatements(this);
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics(this);
}
