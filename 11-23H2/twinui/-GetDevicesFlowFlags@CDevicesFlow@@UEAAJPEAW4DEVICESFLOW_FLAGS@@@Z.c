/*
 * XREFs of ?GetDevicesFlowFlags@CDevicesFlow@@UEAAJPEAW4DEVICESFLOW_FLAGS@@@Z @ 0x180097450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetDevicesFlowFlags(CDevicesFlow *this, enum DEVICESFLOW_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 16);
  return 0LL;
}
