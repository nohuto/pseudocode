/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext
 * Callers:
 *     IppEvaluateSortInformationEx
 *     IppIpsFindNextHopWithRestrictions
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

_DWORD *IppAllocateAndInitializeRouteLookupContext()
{
  _DWORD *result; // rax
  __int64 v1; // r8

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x528uLL, 'gnpI');
  if ( result )
  {
    result[4] = -1;
    *((_BYTE *)result + 20) |= 4u;
    *(_WORD *)result = -1;
    *((_QWORD *)result + 4) = result + 6;
    *((_QWORD *)result + 3) = result + 6;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    }
    return 0LL;
  }
  return result;
}
