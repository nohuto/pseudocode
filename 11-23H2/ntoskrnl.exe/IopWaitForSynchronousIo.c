/*
 * XREFs of IopWaitForSynchronousIo
 * Callers:
 *     IopQueryXxxInformation
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IopWaitForSynchronousIoEvent
 */

__int64 __fastcall IopWaitForSynchronousIo(IRP *a1, struct _FILE_OBJECT *a2, char a3)
{
  IopWaitForSynchronousIoEvent(a1, a3, (a2->Flags & 4) != 0, &a2->Event.Header.LockNV);
  return (unsigned int)a2->FinalStatus;
}
