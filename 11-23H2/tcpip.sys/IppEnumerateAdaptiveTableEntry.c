/*
 * XREFs of IppEnumerateAdaptiveTableEntry
 * Callers:
 *     IpIpsProviderQueryAddressInformation
 *     IppDisconnectInterface
 *     IppFillInterfaceInfo
 *     IppFindLinkLocalUnicastAddress
 *     IppGarbageCollectLoopbackAddressSet
 *     IppGetNextAddress
 *     IppProcessMulticastDiscoveryQuery
 *     IppReconnectAddresses
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppResetAllMulticastGroups
 *     IppStopLinkLocalAddressConfiguration
 *     IppTimeout
 *     IppUnAddressInterfaceUnderLock
 *     IppUpdateZoneIndices
 *     Ipv6pResetAutoConfiguredAddresses
 * Callees:
 *     memmove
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
    {
      v5 = (void **)*a1;
    }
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
