/*
 * XREFs of IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026AC14
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A1A70 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A1C48 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01A874C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A8840 (IPSecDetermineSaMatchOutbound.c)
 *     IPsecFreeIPsecId @ 0x1C025E578 (IPsecFreeIPsecId.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C026AAE8 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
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
