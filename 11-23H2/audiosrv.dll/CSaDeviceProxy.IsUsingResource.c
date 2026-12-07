/*
 * XREFs of ?IsUsingResource@CSaDeviceProxy@@UEAA_N_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSaDeviceProxy::IsUsingResource(CSaDeviceProxy *this, __int64 a2)
{
  return a2 == *((_QWORD *)this + 7);
}
