/*
 * XREFs of FsRtlCancellableWaitForMultipleObjects
 * Callers:
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlKernelFsControlFile
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetKernelEaFile
 * Callees:
 *     KeQueryTimeIncrement
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlCancellableWaitForMultipleObjects(
        ULONG Count,
        PVOID ObjectArray[],
        WAIT_TYPE WaitType,
        PLARGE_INTEGER Timeout,
        PKWAIT_BLOCK WaitBlockArray,
        PIRP Irp)
{
  LONGLONG QuadPart; // rbx
  NTSTATUS result; // eax

  QuadPart = 0LL;
  if ( Timeout )
  {
    QuadPart = Timeout->QuadPart;
    if ( Timeout->QuadPart < 0 )
    {
      QuadPart = SharedUserData.TickCountQuad - Timeout->QuadPart / KeQueryTimeIncrement();
    }
  }
  while ( 1 )
  {
    result = Count == 1
           ? KeWaitForSingleObject(*ObjectArray, Executive, 0, 1u, Timeout)
           : KeWaitForMultipleObjects(Count, ObjectArray, WaitType, Executive, 0, 1u, Timeout, WaitBlockArray);
    if ( result != STATUS_ALERTED )
    {
      break;
    }
    if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
    {
      return STATUS_THREAD_IS_TERMINATING;
    }
    if ( Irp && Irp->Cancel )
    {
      return STATUS_CANCELLED;
    }
    if ( Timeout )
    {
      if ( Timeout->QuadPart >= 0 )
      {
        if ( *(__int64 *)&SharedUserData.SystemTime.LowPart >= QuadPart )
        {
          return STATUS_TIMEOUT;
        }
      }
      else
      {
        if ( (__int64)SharedUserData.TickCountQuad >= QuadPart )
        {
          return STATUS_TIMEOUT;
        }
        Timeout->QuadPart = -((QuadPart - SharedUserData.TickCountQuad) * KeQueryTimeIncrement());
      }
    }
  }
  return result;
}
