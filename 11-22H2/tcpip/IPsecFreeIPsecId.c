/*
 * XREFs of IPsecFreeIPsecId @ 0x1C025E578
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C025C3FC (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C025DFC4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C025E24C (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C025E6CC (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026AC14 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPsecFreeIPsecId(__int64 a1)
{
  __int64 result; // rax

  IPsecOptionalDerefIPsecIdInternal(a1, *(unsigned int *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 16));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
