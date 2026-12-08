/*
 * XREFs of HsaAttachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     HsaAttachDeviceDomainInternal
 */

__int64 __fastcall HsaAttachDeviceDomain(KSPIN_LOCK a1, __int64 a2, _DWORD *a3)
{
  return HsaAttachDeviceDomainInternal(a1, a2, a3);
}
