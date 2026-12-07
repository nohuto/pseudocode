/*
 * XREFs of _CAudioProcessor::AttachEndpointToConnection_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CAudioPump@@SAXPEAX@Z
 */

void __fastcall CAudioProcessor::AttachEndpointToConnection_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAudioPump::operator delete(*(PVOID *)(a2 + 80));
}
