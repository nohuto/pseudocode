/*
 * XREFs of ExGetHandlePointer
 * Callers:
 *     AlpcpLookupMessage
 *     EtwpObjectHandleEnumCallback
 *     ExQueryProcessHandleInformation
 *     IopIsFileOpenOrSection
 *     NtWriteFile
 *     ObCloseHandleTableEntry
 *     ObDuplicateObject
 *     ObInheritObjectHandle
 *     ObpAuditObjectAccess
 *     ObpCaptureHandleInformation
 *     ObpCaptureHandleInformationEx
 *     ObpCloseHandle
 *     ObpEnumFindHandleProcedure
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObpShutdownCloseHandleProcedure
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleProcessWalkWorker
 *     PspReferenceCidTableEntry
 *     RtlpAtomMapAtomToHandleEntry
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExGetHandlePointer(__int64 *a1)
{
  return (*a1 >> 16) & 0xFFFFFFFFFFFFFFF0uLL;
}
