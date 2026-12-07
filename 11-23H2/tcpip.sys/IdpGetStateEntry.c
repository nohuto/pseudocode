/*
 * XREFs of IdpGetStateEntry
 * Callers:
 *     IdpProcessStateLookup
 * Callees:
 *     IdpComputeHashSignature
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpGetStateEntry(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  ULONG_PTR v7; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v6 = 0LL;
  v7 = IdpComputeHashSignature((unsigned __int8 *)a1, (__int64)a2, a3, a4);
  if ( !v7 )
  {
    v7 = -1LL;
  }
  NextEntryHashTable = RtlLookupEntryHashTable(&gIdpStateTable, v7, &Context);
  while ( NextEntryHashTable )
  {
    v6 = NextEntryHashTable;
    v9 = *(_QWORD *)a1 - (unsigned __int64)NextEntryHashTable[1].Linkage.Flink;
    if ( *(_LIST_ENTRY **)a1 == NextEntryHashTable[1].Linkage.Flink )
    {
      v9 = *(_QWORD *)(a1 + 8) - (unsigned __int64)NextEntryHashTable[1].Linkage.Blink;
    }
    if ( !v9 )
    {
      v10 = *a2 - NextEntryHashTable[1].Signature;
      if ( *a2 == NextEntryHashTable[1].Signature )
      {
        v10 = a2[1] - (unsigned __int64)NextEntryHashTable[2].Linkage.Flink;
      }
      if ( !v10 )
      {
        break;
      }
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gIdpStateTable, &Context);
    v6 = 0LL;
  }
  return v6;
}
