/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C01AA1D4
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C027014C (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 */

void __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  ULONG_PTR v2; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+68h] [rbp+28h] BYREF
  ULONG_PTR v8; // [rsp+70h] [rbp+30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // [rsp+78h] [rbp+38h] BYREF

  v6 = a1;
  v9 = 0LL;
  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  memset(&Context, 0, sizeof(Context));
  v7.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v6, 4u, &v8);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v7);
  v2 = v8;
  if ( !v8 )
    v2 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&gIPsecS2STunnelInterfaceTable, v2, &Context);
  v4 = 0LL;
  while ( NextEntryHashTable )
  {
    v4 = NextEntryHashTable;
    v9 = NextEntryHashTable;
    if ( LODWORD(NextEntryHashTable[1].Linkage.Flink) == a1 )
    {
      RtlRemoveEntryHashTable(&gIPsecS2STunnelInterfaceTable, NextEntryHashTable, 0LL);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gIPsecS2STunnelInterfaceTable, &Context);
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v7);
  if ( v4 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v9);
}
