/*
 * XREFs of IppReconnectAddresses @ 0x1C009BF64
 * Callers:
 *     IppReconnectSubInterface @ 0x1C009BDEC (IppReconnectSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
 *     IppReconnectMulticastAddress @ 0x1C009C07C (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009C124 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppRefreshAddressLifetimes @ 0x1C009D3E4 (IppRefreshAddressLifetimes.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

void **__fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rdi
  void **v3; // rax
  void **result; // rax
  __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration(a1);
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)&v6);
    if ( !v3 )
      break;
    v5 = (__int64)(v3 - 9);
    IppRefreshAddressLifetimes((unsigned int)v2, v3 - 9);
    if ( *(_DWORD *)(v5 + 104) && *(_DWORD *)(v5 + 144) )
      IppRestartDad(v5, 1);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)&v6);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 9);
  }
  return result;
}
