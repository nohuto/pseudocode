/*
 * XREFs of ?ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z @ 0x180230D50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180230D9C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn Microsoft::Diagnostics::ScenariosSqliteTable::ReportStorageCorruption2(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        unsigned int a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v6,
    (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(this, a2, v4);
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x5A7,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
    v5);
}
