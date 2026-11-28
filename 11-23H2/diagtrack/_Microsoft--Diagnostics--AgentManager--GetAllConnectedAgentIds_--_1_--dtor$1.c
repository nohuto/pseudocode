/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor$1 @ 0x180350AA8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1801056F0 (--1-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$bas.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return std::vector<std::wstring>::~vector<std::wstring>(*(_QWORD **)(a2 + 328));
  }
  return result;
}
