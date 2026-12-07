/*
 * XREFs of ZwWriteFile
 * Callers:
 *     BapdpProcessBCDCache
 *     BapdpProcessVsmKeyBlobs
 *     CMFFlushHitsFile
 *     CmpDoFileWrite
 *     DbgkpWerWriteSecondaryData
 *     DbgkpWerWriteTriageDump
 *     DifZwWriteFileWrapper
 *     EtwpFinalizeHeader
 *     EtwpFlushBufferToLogfile
 *     EtwpRealtimeRestoreState
 *     EtwpRealtimeSaveBuffer
 *     EtwpRealtimeSaveState
 *     EtwpSavePersistedLogger
 *     EtwpUpdateFileHeader
 *     EtwpWriteBufferCompressed
 *     EtwpWriteRemainingCompressedData
 *     IopBootLogToFile
 *     IopLiveDumpWriteBuffer
 *     KdpWriteFileCallback
 *     LkmdTelpWriteDumpFile
 *     RtlpGetSetBootStatusData
 *     RtlRestoreBootStatusDefaults
 *     SmKmStoreFileWriteHeader
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwWriteFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
