/*
 * XREFs of IppReconnectAddresses
 * Callers:
 *     IppReconnectSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppReconnectMulticastAddress
 *     IppRefreshAddressLifetimes
 *     IppRestartDad
 *     IppRestartLinkLocalAddressConfiguration
 */

void **__fastcall IppReconnectAddresses(__int64 a1)
{
  void **v2; // rax
  void **result; // rax
  __int64 v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h]

  IppRestartLinkLocalAddressConfiguration(a1);
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)&v5);
    if ( !v2 )
    {
      break;
    }
    v4 = (__int64)(v2 - 9);
    IppRefreshAddressLifetimes(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, (_DWORD *)v2 - 18);
    if ( *(_DWORD *)(v4 + 104) && *(_DWORD *)(v4 + 172) )
    {
      IppRestartDad(v4, 1);
    }
  }
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((void **)(a1 + 680), (ULONG *)&v5);
    if ( !result )
    {
      break;
    }
    IppReconnectMulticastAddress((__int64)(result - 9));
  }
  return result;
}
