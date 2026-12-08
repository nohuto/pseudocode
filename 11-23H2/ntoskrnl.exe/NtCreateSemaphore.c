/*
 * XREFs of NtCreateSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeSemaphore
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

NTSTATUS NtCreateSemaphore(
        PHANDLE SemaphoreHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        LONG InitialCount,
        LONG MaximumCount)
{
  PHANDLE v7; // rdi
  char PreviousMode; // si
  NTSTATUS inserted; // ecx
  __int64 v11; // [rsp+20h] [rbp-58h]
  PRKSEMAPHORE Semaphore; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  v7 = SemaphoreHandle;
  v13 = 0LL;
  Semaphore = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned __int64)SemaphoreHandle >= 0x7FFFFFFF0000LL )
    {
      SemaphoreHandle = (PHANDLE)0x7FFFFFFF0000LL;
    }
    *SemaphoreHandle = *SemaphoreHandle;
  }
  if ( MaximumCount <= 0 || InitialCount < 0 || InitialCount > MaximumCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               (POBJECT_TYPE)ExSemaphoreObjectType,
               (__int64)ObjectAttributes,
               PreviousMode,
               v11,
               32,
               0,
               0,
               &Semaphore,
               0LL);
  if ( inserted >= 0 )
  {
    KeInitializeSemaphore(Semaphore, InitialCount, MaximumCount);
    inserted = ObInsertObjectEx((char *)Semaphore, 0LL, DesiredAccess, 0, 0, 0LL, &v13);
    LODWORD(Semaphore) = inserted;
    if ( inserted >= 0 )
    {
      *v7 = (HANDLE)v13;
    }
  }
  return inserted;
}
