/*
 * XREFs of IPsecVisitHashTableEntries @ 0x1C0266ED8
 * Callers:
 *     IPSecShutDownSaStoreModule @ 0x1C02680B8 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorCreate @ 0x1C017D33C (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C017D374 (WfpHashtableIteratorDestroy.c)
 */

void __fastcall IPsecVisitHashTableEntries(void (*a1)(void), _DWORD *a2)
{
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  memset(v4, 0, 48);
  WfpHashtableIteratorCreate(&gIPsecMasterHashTable, (__int64)v4);
  while ( WfpHashtableIteratorGetNext((__int64)v4, &v5) )
  {
    if ( *a2 == (gIPsecHashEntryBitMask & v5->Signature) )
      a1();
  }
  WfpHashtableIteratorDestroy((__int64)v4);
}
