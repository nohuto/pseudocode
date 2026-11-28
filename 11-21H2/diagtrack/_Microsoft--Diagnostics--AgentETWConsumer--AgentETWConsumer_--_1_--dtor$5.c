/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$5 @ 0x180327B59
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EtwSession::~EtwSession(
    (Microsoft::Diagnostics::EtwSession *)(*(_QWORD *)(a2 + 112) + 296LL),
    a2);
}
