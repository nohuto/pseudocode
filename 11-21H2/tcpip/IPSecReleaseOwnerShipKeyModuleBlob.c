/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C0260A68
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0194B48 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019B4B4 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019B5A4 (IPSecDetermineSaMatchOutbound.c)
 *     IPsecFreeIPsecId @ 0x1C0253FE4 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C0260914 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecReleaseOwnerShipKeyModuleBlob(PVOID **a1)
{
  PVOID *v1; // rbx
  __int64 result; // rax
  PVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = v1;
  if ( v1 )
  {
    WfpNamedPoolFree(0x626D6B49u, v1 + 1);
    WfpNamedPoolFree(0x626D6B49u, v1 + 3);
    result = WfpNamedPoolFree(0x626D6B49u, (PVOID *)&v4);
    *a1 = 0LL;
  }
  return result;
}
