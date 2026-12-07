/*
 * XREFs of IppFindAdaptiveTableEntry
 * Callers:
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindAndDereferenceMulticastGroup
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 * Callees:
 *     IppFindListEntry
 */

char *__fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  __int64 v6; // rbx
  char *v8; // rax

  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (char *)IppFindListEntry((_QWORD **)a1, a2, a3, a4, NodeOrParent, SearchResult);
  }
  v8 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, &a2[-a3 + 32], NodeOrParent, SearchResult);
  if ( v8 )
  {
    return v8 - 32;
  }
  return (char *)v6;
}
