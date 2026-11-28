/*
 * XREFs of ??_GScenariosSqliteTable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180239B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x180239554 (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenariosSqliteTable *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::`scalar deleting destructor'(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        char a2)
{
  Microsoft::Diagnostics::ScenariosSqliteTable::~ScenariosSqliteTable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
