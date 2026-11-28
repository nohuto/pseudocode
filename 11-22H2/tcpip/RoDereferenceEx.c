/*
 * XREFs of RoDereferenceEx @ 0x1C00A8CB0
 * Callers:
 *     FlTunnelNotifyChangeAtPassive @ 0x1C0017D50 (FlTunnelNotifyChangeAtPassive.c)
 *     FlTeredoNotifyChangeAtPassive @ 0x1C01C0F90 (FlTeredoNotifyChangeAtPassive.c)
 *     FlTeredoPortNotifyChangeAtPassive @ 0x1C01C1110 (FlTeredoPortNotifyChangeAtPassive.c)
 * Callees:
 *     <none>
 */

bool __fastcall RoDereferenceEx(volatile signed __int32 *a1)
{
  return _InterlockedExchangeAdd(a1, 0xFFFFFFFE) == 3;
}
