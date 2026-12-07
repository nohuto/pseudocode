/*
 * XREFs of TxfDetachBackupAttributeFromTxfVscb
 * Callers:
 *     TxfDeleteTxfVscb
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfUndoMoveAttr
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     TxfDecrementBackupAttributeDependencies
 */

void __fastcall TxfDetachBackupAttributeFromTxfVscb(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rcx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1[14] + 512LL) + 64LL) + 136LL), 1u);
  v2 = a1[14];
  v3 = a1[15];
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
    if ( *(_QWORD *)(v3 + 48) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, *(_QWORD *)(v3 + 24), 1u);
      CcUninitializeCacheMap((PFILE_OBJECT)v3, 0LL, 0LL);
      v4 = *(_QWORD *)(v3 + 24);
      if ( *(_WORD *)v4 != 1794 )
      {
        v4 = *(_QWORD *)(v4 + 176);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
    }
    ObDereferenceObjectDeferDelete((PVOID)v3);
  }
}
