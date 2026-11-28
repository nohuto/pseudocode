/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1C007BCA4
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0088F80 (IppFindAndDereferenceMulticastGroup.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091CC8 (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00926A0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00A3934 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018C6D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppFindListEntry @ 0x1C007BCE0 (IppFindListEntry.c)
 */

__int64 __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  __int64 v6; // rbx
  PVOID v8; // rax

  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
    return IppFindListEntry(a1, a2);
  v8 = RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, (PVOID)(a2 - a3 + 32), NodeOrParent, SearchResult);
  if ( v8 )
    return (__int64)v8 - 32;
  return v6;
}
