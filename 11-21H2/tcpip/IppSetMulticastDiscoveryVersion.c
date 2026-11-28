/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C018C5D8
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C018BF38 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C008D8E0 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C0091738 (IppResetAllMulticastGroups.c)
 */

void **__fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[190] = a2;
  return IppResetAllMulticastGroups((__int64)a1);
}
