/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor$1 @ 0x18034B187
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801058A0 (--1-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetCandidateScenariosByTrigger_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::vector<_GUID>::~vector<_GUID>(*(_QWORD *)(a2 + 232));
  }
  return result;
}
