/*
 * XREFs of _privateCreateSpatialCrossProcessEndpoint_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??3CAudioPump@@SAXPEAX@Z
 */

void __fastcall privateCreateSpatialCrossProcessEndpoint_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAudioPump::operator delete(*(PVOID *)(a2 + 32));
}
