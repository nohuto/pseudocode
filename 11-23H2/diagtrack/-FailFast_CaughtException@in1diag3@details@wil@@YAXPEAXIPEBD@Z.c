/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023A928
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::catch$10 @ 0x18035075B (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$5 @ 0x18035232D (_Microsoft--Diagnostics--ETWConsumer--EnsureSessionIsRunning_--_1_--catch$5.c)
 *     __lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator()_::_1_::catch$10 @ 0x18035F4CE (__lambda_6230d3cb42f88453a0cc0264eac1a7b5_--operator()_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::catch$17 @ 0x18035F5FE (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--catch$17.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$6 @ 0x180364EB7 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--catch$6.c)
 * Callees:
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180237520 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_CaughtException<3>((int)this, (int)a2, a3, (__int64)a4, v4, retaddr);
}
