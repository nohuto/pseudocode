/*
 * XREFs of ?SetDevicesFlowFlags@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1800A0810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetDevicesFlowFlags(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return 0LL;
}
