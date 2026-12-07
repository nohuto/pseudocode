/*
 * XREFs of FallbackCreate
 * Callers:
 *     IpNlpFeatureFallbackCheck
 *     IppAddNetworkTableEntry
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

_BYTE *__fastcall FallbackCreate(int a1)
{
  _BYTE *result; // rax
  __int64 v3; // r8

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'xCbF');
  if ( result )
  {
    result[16] &= ~1u;
    *(_DWORD *)result = a1;
    *((_QWORD *)result + 1) = 0LL;
    *((_DWORD *)result + 1) = 0;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"fallback (IPNG)");
    }
    return 0LL;
  }
  return result;
}
