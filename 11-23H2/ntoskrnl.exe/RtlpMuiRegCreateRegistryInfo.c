/*
 * XREFs of RtlpMuiRegCreateRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateKernelRegistryInfo
 * Callees:
 *     ExAllocatePool2
 */

_DWORD *RtlpMuiRegCreateRegistryInfo()
{
  _DWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'rtlm');
  if ( !result )
  {
    return 0LL;
  }
  *result |= 0x400u;
  return result;
}
