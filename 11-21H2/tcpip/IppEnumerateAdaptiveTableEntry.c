/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C00414B0
 * Callers:
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0040E78 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0041428 (IppFindLinkLocalUnicastAddress.c)
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0091354 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0091738 (IppResetAllMulticastGroups.c)
 *     IppUpdateZoneIndices @ 0x1C009B14C (IppUpdateZoneIndices.c)
 *     IppReconnectAddresses @ 0x1C009BF64 (IppReconnectAddresses.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C009CDA0 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00AA9C0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDisconnectInterface @ 0x1C0170BEC (IppDisconnectInterface.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0171594 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C017BEA4 (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C017E480 (IppGarbageCollectLoopbackAddressSet.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0186C80 (IpIpsProviderQueryAddressInformation.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

void **__fastcall IppEnumerateAdaptiveTableEntry(void **a1, ULONG *a2)
{
  void **v3; // rbx
  PVOID *RestartKey; // rdx
  void **v5; // rax
  void *v6; // r8
  void **result; // rax
  void **v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebp
  void **v11; // rsi

  v3 = 0LL;
  RestartKey = (PVOID *)(a2 + 2);
  if ( a1[1] )
  {
    v5 = (void **)*RestartKey;
    if ( !*RestartKey )
      v5 = (void **)*a1;
    v6 = 0LL;
    if ( v5 != a1 )
    {
      v6 = *v5;
      v3 = v5;
    }
    *RestartKey = v6;
    return v3;
  }
  else
  {
    v8 = (void **)*a1;
    v9 = *((unsigned int *)v8 + 20);
    v10 = *((_DWORD *)v8 + 22);
    result = (void **)RtlEnumerateGenericTableLikeADirectory(
                        (PRTL_AVL_TABLE)v8,
                        0LL,
                        0LL,
                        1u,
                        RestartKey,
                        a2,
                        (char *)a2 - v9 + 16);
    v11 = result;
    if ( result )
    {
      memmove(a2 + 4, (char *)result + v9, v10);
      return v11 - 4;
    }
  }
  return result;
}
