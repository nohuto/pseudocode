/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x1C0189EFC
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C01478F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163210 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0184C9C (TxfFsctlModifyRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFEC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A615C (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x1C024F6E0 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0276AFC (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C027D14C (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027E0E8 (TxfCreateNewRMGuid.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  int v3; // edx
  __int64 Parameter; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  signed int v7; // [rsp+50h] [rbp-18h]
  int v8; // [rsp+54h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  Parameter = a1;
  v5 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)NtfsCheckpointForLogFileFullCallout,
             &Parameter,
             0x3000uLL,
             0,
             NtfsReserveStackLogFileFull);
  if ( v7 < 0 )
  {
    v3 = v7;
    if ( NtfsStatusDebugFlags
      && ((v7 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x160F8Du);
      v3 = v7;
    }
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 1445773LL);
  }
  return result;
}
