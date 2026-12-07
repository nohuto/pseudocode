/*
 * XREFs of IovCancelIrp
 * Callers:
 *     IoCancelIrp
 * Callees:
 *     IovpLogStackTrace
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     ViWdBeforeCancelIrp
 */

volatile signed __int32 *__fastcall IovCancelIrp(unsigned __int64 a1)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx

  IovpLogStackTrace(a1);
  result = VfIrpDatabaseEntryFindAndLock(a1);
  v3 = result;
  if ( result )
  {
    v4 = *((_QWORD *)result + 31);
    if ( v4 )
    {
      ViWdBeforeCancelIrp(v4);
    }
    return (volatile signed __int32 *)VfIrpDatabaseEntryReleaseLock(v3);
  }
  return result;
}
