/*
 * XREFs of ?GetFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAA?AV?$optional@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@_K@Z @ 0x1800E7280
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180067344 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::GetFilterResult(
        __int64 **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 *v4; // rax
  __int64 *v5; // rdi

  v4 = (__int64 *)(*a1)[1];
  v5 = *a1;
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( v4[4] < a3 )
    {
      v4 = (__int64 *)v4[2];
    }
    else
    {
      v5 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  if ( v5 == *a1 || *((_BYTE *)v5 + 25) || a3 < v5[4] )
  {
    *(_BYTE *)(a2 + 72) = 0;
  }
  else
  {
    *(_DWORD *)a2 = *((_DWORD *)v5 + 10);
    std::wstring::wstring((_QWORD *)(a2 + 8), (__int64)(v5 + 6));
    std::wstring::wstring((_QWORD *)(a2 + 40), (__int64)(v5 + 10));
    *(_BYTE *)(a2 + 72) = 1;
  }
  return a2;
}
