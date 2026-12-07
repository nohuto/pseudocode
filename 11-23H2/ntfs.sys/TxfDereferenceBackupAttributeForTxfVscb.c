/*
 * XREFs of TxfDereferenceBackupAttributeForTxfVscb
 * Callers:
 *     TxfReadVersion
 * Callees:
 *     TxfDecrementBackupAttributeDependencies
 */

void __fastcall TxfDereferenceBackupAttributeForTxfVscb(__int64 a1)
{
  __int64 v1; // rbx
  _KEVENT *v3; // rcx

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v1 + 512) + 64LL) + 136LL), 1u);
    if ( v1 == *(_QWORD *)(a1 + 112) && !(unsigned int)TxfDecrementBackupAttributeDependencies(v1) )
    {
      v3 = *(_KEVENT **)(a1 + 128);
      if ( v3 )
      {
        KeSetEvent(v3, 0, 0);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v1 + 512) + 64LL) + 136LL));
  }
}
