/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x1C0042408
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppAllocateAndInitializeRouteLookupContext()
{
  __int64 result; // rax
  __int64 v1; // r8

  result = ExAllocatePool2(64LL, 1320LL, 1735290953LL);
  if ( result )
  {
    *(_DWORD *)(result + 16) = -1;
    *(_BYTE *)(result + 20) |= 4u;
    *(_WORD *)result = -1;
    *(_QWORD *)(result + 32) = result + 24;
    *(_QWORD *)(result + 24) = result + 24;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    return 0LL;
  }
  return result;
}
