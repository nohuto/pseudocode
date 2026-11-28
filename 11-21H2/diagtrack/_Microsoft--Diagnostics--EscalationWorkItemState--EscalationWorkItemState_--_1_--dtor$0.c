/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$0 @ 0x18030B206
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>((JsonBuilder **)(*(_QWORD *)(a2 + 48) + 64LL));
}
