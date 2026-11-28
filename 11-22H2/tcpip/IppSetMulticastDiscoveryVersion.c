/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C0199948
 * Callers:
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C01992A0 (IppMulticastDiscoveryVersionTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMulticastTraceInfo @ 0x1C007AE18 (IppMulticastTraceInfo.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 */

__int64 __fastcall IppSetMulticastDiscoveryVersion(_DWORD *a1, int a2)
{
  IppMulticastTraceInfo(7, a1, 0LL, a2);
  a1[192] = a2;
  return IppResetAllMulticastGroups(a1);
}
