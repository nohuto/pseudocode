/*
 * XREFs of TcpListenerAbortPendingConnections @ 0x1C00AC144
 * Callers:
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AC020 (TcpCloseListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpListenerAbortPendingConnections(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rax
  _RTL_DYNAMIC_HASH_TABLE *v4; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  __int64 v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF
  _LIST_ENTRY *Flink; // [rsp+48h] [rbp-20h] BYREF
  int Blink; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v2 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 224);
  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlInitEnumerationHashTable(v2, &Enumerator);
  while ( 1 )
  {
    v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), &Enumerator);
    v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 224);
    v5 = v3;
    if ( !v3 )
      break;
    v10 = 0;
    RtlRemoveEntryHashTable(v4, v3, 0LL);
    v6 = *(_QWORD *)(a1 + 216);
    Flink = v5[1].Linkage.Flink;
    Blink = (int)v5[1].Linkage.Blink;
    (*(void (__fastcall **)(__int64, _LIST_ENTRY **))(*(_QWORD *)(a1 + 208) + 24LL))(v6, &Flink);
    ExFreePoolWithTag(v5, 0);
  }
  RtlEndEnumerationHashTable(v4, &Enumerator);
}
