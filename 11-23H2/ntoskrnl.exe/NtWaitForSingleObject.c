/*
 * XREFs of NtWaitForSingleObject
 * Callers:
 *     PfSnPrefetchFileMetadata
 *     SepRmCallLsa
 * Callees:
 *     ObWaitForSingleObject
 */

NTSTATUS NtWaitForSingleObject(HANDLE Handle, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  char PreviousMode; // dl
  PLARGE_INTEGER v5; // rax
  LARGE_INTEGER v7; // [rsp+58h] [rbp+20h] BYREF

  v7.QuadPart = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = Timeout;
  if ( Timeout && PreviousMode )
  {
    if ( (unsigned __int64)Timeout >= 0x7FFFFFFF0000LL )
    {
      v5 = (PLARGE_INTEGER)0x7FFFFFFF0000LL;
    }
    v7 = *v5;
    v5 = &v7;
  }
  return ObWaitForSingleObject((ULONG_PTR)Handle, PreviousMode, PreviousMode, Alertable, v5);
}
