/*
 * XREFs of IPsecFreeIPsecId
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPSecDestroySa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPsecOptionalDerefIPsecIdInternal
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPsecFreeIPsecId(__int64 a1)
{
  __int64 result; // rax

  IPsecOptionalDerefIPsecIdInternal(a1, *(_DWORD *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)a1);
  WfpNamedPoolFree('kotI', (PVOID *)(a1 + 16));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
