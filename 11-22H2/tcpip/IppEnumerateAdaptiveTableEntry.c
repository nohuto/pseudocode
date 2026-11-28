/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 *     IppResetAllMulticastGroups @ 0x1C00890D0 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00891F4 (IppUnAddressInterfaceUnderLock.c)
 *     IppUpdateZoneIndices @ 0x1C0092CFC (IppUpdateZoneIndices.c)
 *     IppReconnectAddresses @ 0x1C0093F70 (IppReconnectAddresses.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00943B0 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppGetNextAddress @ 0x1C009B744 (IppGetNextAddress.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A0F20 (IppStopLinkLocalAddressConfiguration.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB774 (IppFindLinkLocalUnicastAddress.c)
 *     IppDisconnectInterface @ 0x1C017E47C (IppDisconnectInterface.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C017EF1C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C01896D4 (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C018BCCC (IppGarbageCollectLoopbackAddressSet.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01946E0 (IpIpsProviderQueryAddressInformation.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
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
