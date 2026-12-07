/*
 * XREFs of PsspDumpObject_Semaphore
 * Callers:
 *     <none>
 * Callees:
 *     ZwQuerySemaphore
 */

NTSTATUS __fastcall PsspDumpObject_Semaphore(void *a1, void *a2, unsigned int a3, ULONG *ReturnLength)
{
  *ReturnLength = 0;
  if ( a3 >= 8 )
  {
    return ZwQuerySemaphore(a1, SemaphoreBasicInformation, a2, 8u, ReturnLength);
  }
  else
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
}
