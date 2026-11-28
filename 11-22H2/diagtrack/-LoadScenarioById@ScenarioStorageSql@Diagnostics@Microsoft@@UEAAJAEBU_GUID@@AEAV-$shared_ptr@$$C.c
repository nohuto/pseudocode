/*
 * XREFs of ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F2D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800F2D48 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioById(
        __int64 a1,
        const struct _GUID *a2,
        _QWORD *a3)
{
  __int64 ScenarioGuidHash; // rax
  __int64 v5; // rcx
  const char *v6; // r9

  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(a2);
  return Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash(v5, ScenarioGuidHash, a3, v6);
}
