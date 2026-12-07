/*
 * XREFs of IoSetThreadHardErrorMode
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     CmpCmdHiveClose
 *     CmpCmdHiveOpen
 *     CmpDoFileSetSizeEx
 *     EtwpKernelTraceRundown
 *     EtwpPsProvCaptureState
 *     EtwTraceProcess
 *     FsRtlGetFileSize
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlSetFileSize
 *     ObKillProcess
 *     SmKmEtwAppendObjectName
 *     SmKmFileInfoCleanup
 *     SmKmFileInfoGetPath
 *     SmKmIsVolumeIoPossible
 *     SmKmStoreFileCreate
 *     SmKmStoreFileCreateForIoType
 *     SmKmStoreFileDelete
 *     SmKmStoreFileGetExtents
 *     SmKmStoreFileOpenVolume
 *     SmKmStoreFileWriteHeader
 *     SmKmVolumeQueryUniqueId
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IoSetThreadHardErrorMode(BOOLEAN EnableHardErrors)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int8 v2; // cf

  CurrentThread = KeGetCurrentThread();
  if ( EnableHardErrors )
  {
    v2 = _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 4u);
  }
  else
  {
    v2 = _interlockedbittestandset((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 4u);
  }
  return v2 == 0;
}
