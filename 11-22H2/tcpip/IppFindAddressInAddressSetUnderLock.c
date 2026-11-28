/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C0091F20
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressInAddressSet @ 0x1C00475D0 (IppFindAddressInAddressSet.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096530 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppGetAddressSet @ 0x1C004CBAC (IppGetAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007B304 (IppFindAdaptiveTableEntry.c)
 */

__int64 __fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, __int64 a2, int a3)
{
  __int64 AddressSet; // rcx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // r8d
  __int64 AdaptiveTableEntry; // rax
  __int64 v9; // r9
  int v11; // r8d
  int v12; // r8d
  PVOID NodeOrParent; // [rsp+40h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+18h] BYREF

  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  AddressSet = IppGetAddressSet(a1, a3);
  if ( v4 == 1 )
  {
    v7 = 168;
    goto LABEL_3;
  }
  v11 = v4 - 2;
  if ( !v11 )
    goto LABEL_10;
  v12 = v11 - 1;
  if ( !v12 )
  {
    v7 = 152;
    goto LABEL_3;
  }
  if ( v12 != 1 )
    v7 = -72;
  else
LABEL_10:
    v7 = 32;
LABEL_3:
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(AddressSet, v6, v7, v5, &NodeOrParent, &SearchResult);
  if ( !AdaptiveTableEntry )
    return 0LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 40), 1);
  return v9;
}
