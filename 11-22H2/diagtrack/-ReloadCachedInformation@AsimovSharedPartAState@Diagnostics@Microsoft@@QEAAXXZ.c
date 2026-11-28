/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015F17C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180121CF4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180185114 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015F1AC (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015F204 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  *((_BYTE *)this + 12) = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 13) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
