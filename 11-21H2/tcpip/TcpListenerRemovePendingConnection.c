/*
 * XREFs of TcpListenerRemovePendingConnection @ 0x1C00A6EBC
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpResumeConnectionOnListener @ 0x1C00967C8 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupSynTcb @ 0x1C00970CC (TcpCleanupSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C00A1A50 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpListenerRemovePendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 224);
  v6 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(v5, a2, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), &Context) )
  {
    v9 = i;
    if ( !i )
      break;
    if ( i[1].Linkage.Flink == (_LIST_ENTRY *)a2 && LODWORD(i[1].Linkage.Blink) == a3 )
    {
      RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), i, 0LL);
      v6 = v9;
      break;
    }
  }
  ExFreePoolWithTag(v6, 0);
}
