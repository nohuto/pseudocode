/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015EACC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015EAFC (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18015EB54 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  *((_BYTE *)this + 12) = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 13) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
