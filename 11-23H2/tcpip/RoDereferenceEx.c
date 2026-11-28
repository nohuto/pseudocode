/*
 * XREFs of RoDereferenceEx @ 0x1C00A9530
 * Callers:
 *     FlTunnelNotifyChangeAtPassive @ 0x1C0017D50 (FlTunnelNotifyChangeAtPassive.c)
 *     FlTeredoNotifyChangeAtPassive @ 0x1C01C1E40 (FlTeredoNotifyChangeAtPassive.c)
 *     FlTeredoPortNotifyChangeAtPassive @ 0x1C01C1FC0 (FlTeredoPortNotifyChangeAtPassive.c)
 * Callees:
 *     <none>
 */

bool __fastcall RoDereferenceEx(volatile signed __int32 *a1)
{
  return _InterlockedExchangeAdd(a1, 0xFFFFFFFE) == 3;
}
