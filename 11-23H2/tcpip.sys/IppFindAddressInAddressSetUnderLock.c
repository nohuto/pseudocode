/*
 * XREFs of IppFindAddressInAddressSetUnderLock
 * Callers:
 *     IppCreateLocalTemporaryAddress
 *     IppFindAddressInAddressSet
 *     IppFindNextHopAtDpc
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppFindAdaptiveTableEntry
 *     IppGetAddressSet
 */

__int64 __fastcall IppFindAddressInAddressSetUnderLock(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 AddressSet; // rcx
  int v5; // r8d
  unsigned int v6; // r9d
  char *v7; // r10
  int v8; // r8d
  char *AdaptiveTableEntry; // rax
  __int64 v10; // r9
  int v12; // r8d
  int v13; // r8d
  PVOID NodeOrParent; // [rsp+40h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  AddressSet = IppGetAddressSet(
                 (__int64)a1,
                 a3,
                 a3,
                 *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 16LL) + 6LL));
  if ( v5 == 1 )
  {
    v8 = 168;
    goto LABEL_3;
  }
  v12 = v5 - 2;
  if ( !v12 )
  {
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v8 = 152;
    goto LABEL_3;
  }
  if ( v13 != 1 )
  {
    v8 = -72;
  }
  else
  {
LABEL_10:
    v8 = 32;
  }
LABEL_3:
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(AddressSet, v7, v8, v6, &NodeOrParent, &SearchResult);
  if ( !AdaptiveTableEntry )
  {
    return 0LL;
  }
  CarAcquireCacheAwareReference(*((_QWORD *)AdaptiveTableEntry - 5), 1);
  return v10;
}
