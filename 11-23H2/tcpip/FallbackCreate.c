/*
 * XREFs of FallbackCreate @ 0x1C00CEAC0
 * Callers:
 *     IppAddNetworkTableEntry @ 0x1C00CE9EC (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C018E520 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FallbackCreate(int a1)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = ExAllocatePool2(64LL, 20LL, 2017681990LL);
  if ( result )
  {
    *(_BYTE *)(result + 16) &= ~1u;
    *(_DWORD *)result = a1;
    *(_QWORD *)(result + 8) = 0LL;
    *(_DWORD *)(result + 4) = 0;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"fallback (IPNG)");
    return 0LL;
  }
  return result;
}
