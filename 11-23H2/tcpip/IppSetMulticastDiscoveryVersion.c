/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C019A6A8
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C019A000 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019A1CC (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C007B7B8 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 */

__int64 __fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[192] = a2;
  return IppResetAllMulticastGroups(a1);
}
