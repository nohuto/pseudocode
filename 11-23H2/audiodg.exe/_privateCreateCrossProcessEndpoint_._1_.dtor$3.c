/*
 * XREFs of _privateCreateCrossProcessEndpoint_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??3CAudioPump@@SAXPEAX@Z
 */

void __fastcall privateCreateCrossProcessEndpoint_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CAudioPump::operator delete(*(PVOID *)(a2 + 32));
}
