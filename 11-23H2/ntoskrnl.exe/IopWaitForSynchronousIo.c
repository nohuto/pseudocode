/*
 * XREFs of IopWaitForSynchronousIo
 * Callers:
 *     IopQueryXxxInformation
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IopWaitForSynchronousIoEvent
 */

__int64 __fastcall IopWaitForSynchronousIo(IRP *a1, unsigned int *a2, char a3)
{
  IopWaitForSynchronousIoEvent(a1, a3, (a2[20] & 4) != 0, a2 + 38);
  return a2[14];
}
