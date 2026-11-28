/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x18034D3D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>((JsonBuilder **)(*(_QWORD *)(a2 + 48) + 64LL));
}
