/*
 * XREFs of IPsecFreeIPsecId @ 0x1C025F578
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A67E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C025D3FC (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C025EFC4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C025F24C (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C025F6CC (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C026BC64 (IPSecReleaseOwnerShipKeyModuleBlob.c)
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
