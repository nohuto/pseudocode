/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb @ 0x1C0062A50
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C017D2D0 (TxfDeleteTxfVscb.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C028DBFC (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDecrementBackupAttributeDependencies @ 0x1C0062A08 (TxfDecrementBackupAttributeDependencies.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall TxfDetachBackupAttributeFromTxfVscb(_QWORD *a1)
{
  __int64 v2; // rsi
  _FILE_OBJECT *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1[14] + 512LL) + 64LL) + 136LL), 1u);
  v2 = a1[14];
  v3 = (_FILE_OBJECT *)a1[15];
  TxfDecrementBackupAttributeDependencies(v2);
  while ( *(_DWORD *)(*(_QWORD *)(v2 + 512) + 36LL) )
  {
    KeClearEvent(&Event);
    a1[16] = &Event;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL));
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL), 1u);
  }
  a1[15] = 0LL;
  a1[14] = 0LL;
  a1[16] = 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 136LL));
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 6) )
    {
      LOBYTE(v4) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, *((_QWORD *)v3 + 3), v4);
      CcUninitializeCacheMap(v3, 0LL, 0LL);
      v5 = *((_QWORD *)v3 + 3);
      if ( *(_WORD *)v5 != 1794 )
        v5 = *(_QWORD *)(v5 + 176);
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
    }
    ObDereferenceObjectDeferDelete(v3);
  }
}
