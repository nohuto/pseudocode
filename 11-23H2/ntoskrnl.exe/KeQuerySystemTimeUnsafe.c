/*
 * XREFs of KeQuerySystemTimeUnsafe
 * Callers:
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspExitThread
 * Callees:
 *     <none>
 */

__int64 KeQuerySystemTimeUnsafe()
{
  return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
