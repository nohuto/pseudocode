/*
 * XREFs of ?IsConnectedToLazyStreamGroup@CSaDeviceProxy@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSaDeviceProxy::IsConnectedToLazyStreamGroup(CSaDeviceProxy *this)
{
  return *((_DWORD *)this + 23) != 0;
}
