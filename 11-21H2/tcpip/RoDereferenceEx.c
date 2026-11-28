/*
 * XREFs of RoDereferenceEx @ 0x1C00963F4
 * Callers:
 *     FlTunnelNotifyChangeAtPassive @ 0x1C00947B0 (FlTunnelNotifyChangeAtPassive.c)
 *     FlTeredoNotifyChangeAtPassive @ 0x1C01B6530 (FlTeredoNotifyChangeAtPassive.c)
 *     FlTeredoPortNotifyChangeAtPassive @ 0x1C01B66C0 (FlTeredoPortNotifyChangeAtPassive.c)
 * Callees:
 *     <none>
 */

bool __fastcall RoDereferenceEx(volatile signed __int32 *a1)
{
  return _InterlockedExchangeAdd(a1, 0xFFFFFFFE) == 3;
}
