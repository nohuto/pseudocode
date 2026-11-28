/*
 * XREFs of ?CacheHash@ScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18023FF00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180126418 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::CacheHash(
        Microsoft::Diagnostics::ScenarioDef *this,
        unsigned __int64 *a2)
{
  void (__fastcall *v3)(Microsoft::Diagnostics::ScenarioDef *, unsigned __int64); // rbx
  unsigned __int64 ScenarioGuidHash; // rax

  if ( a2 )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18023FF53LL);
  }
  v3 = *(void (__fastcall **)(Microsoft::Diagnostics::ScenarioDef *, unsigned __int64))(*(_QWORD *)this + 8LL);
  ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash((const struct _GUID *)((char *)this + 20));
  v3(this, ScenarioGuidHash);
}
