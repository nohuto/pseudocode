/*
 * XREFs of IppSetMulticastDiscoveryVersion
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout
 *     IppProcessMulticastDiscoveryQuery
 * Callees:
 *     IppMulticastTraceInfo
 *     IppResetAllMulticastGroups
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[192] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}
