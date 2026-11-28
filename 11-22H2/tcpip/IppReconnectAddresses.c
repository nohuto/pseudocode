/*
 * XREFs of IppReconnectAddresses @ 0x1C0093F70
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00939D4 (IppReconnectSubInterface.c)
 * Callees:
 *     IppRestartDad @ 0x1C00936DC (IppRestartDad.c)
 *     IppReconnectMulticastAddress @ 0x1C0094088 (IppReconnectMulticastAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0094130 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppRefreshAddressLifetimes @ 0x1C0095888 (IppRefreshAddressLifetimes.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall IppReconnectAddresses(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRestartLinkLocalAddressConfiguration(a1);
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 608, &v6);
    if ( !v3 )
      break;
    v5 = v3 - 72;
    IppRefreshAddressLifetimes((unsigned int)v2, v3 - 72);
    if ( *(_DWORD *)(v5 + 104) && *(_DWORD *)(v5 + 172) )
      IppRestartDad(v5, 1);
  }
  v6 = 0LL;
  v7 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 680, &v6);
    if ( !result )
      break;
    IppReconnectMulticastAddress(result - 72);
  }
  return result;
}
