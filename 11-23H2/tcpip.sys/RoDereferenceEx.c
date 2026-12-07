/*
 * XREFs of RoDereferenceEx
 * Callers:
 *     FlTeredoNotifyChangeAtPassive
 *     FlTeredoPortNotifyChangeAtPassive
 *     FlTunnelNotifyChangeAtPassive
 * Callees:
 *     <none>
 */

bool __fastcall RoDereferenceEx(volatile signed __int32 *a1)
{
  return _InterlockedExchangeAdd(a1, 0xFFFFFFFE) == 3;
}
