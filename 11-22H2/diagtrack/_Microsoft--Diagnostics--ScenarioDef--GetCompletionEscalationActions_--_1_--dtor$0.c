/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor$0 @ 0x180350E8D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180108998 (--1-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>(*(_QWORD *)(a2 + 104));
  }
  return result;
}
