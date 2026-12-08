/*
 * XREFs of TxfAttachBackupAttributeToTxfVscb
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 * Callees:
 *     TxfIncrementBackupAttributeDependencies
 */

void __fastcall TxfAttachBackupAttributeToTxfVscb(__int64 a1, PFILE_OBJECT a2)
{
  _DWORD *FsContext; // rdi

  FsContext = a2->FsContext;
  if ( FsContext && (FsContext[48] & 0x4000) == 0 )
  {
    *(_DWORD *)&a2->FileName.Length = 0;
    a2->FileName.Buffer = 0LL;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 64) + 64LL) + 136LL), 1u);
  *(_QWORD *)(a1 + 112) = FsContext;
  *(_QWORD *)(a1 + 120) = a2;
  TxfIncrementBackupAttributeDependencies((__int64)FsContext);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)FsContext + 64) + 64LL) + 136LL));
}
