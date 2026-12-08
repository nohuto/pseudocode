/*
 * XREFs of IPsecVisitHashTableEntries
 * Callers:
 *     IPSecShutDownSaStoreModule
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpHashtableIteratorCreate
 *     WfpHashtableIteratorDestroy
 *     WfpHashtableIteratorGetNext
 */

void __fastcall IPsecVisitHashTableEntries(void (*a1)(void), _DWORD *a2)
{
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v4; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  memset(&v4, 0, 48);
  WfpHashtableIteratorCreate(&gIPsecMasterHashTable, (__int64)&v4);
  while ( WfpHashtableIteratorGetNext(&v4, &v5) )
  {
    if ( *a2 == (gIPsecHashEntryBitMask & v5->Signature) )
    {
      a1();
    }
  }
  WfpHashtableIteratorDestroy((__int64)&v4);
}
