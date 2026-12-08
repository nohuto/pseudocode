/*
 * XREFs of ExpTryAcquireResourceShared
 * Callers:
 *     ExAcquireFastResourceShared
 *     ExAcquireSharedWaitForExclusive
 * Callees:
 *     <none>
 */

char __fastcall ExpTryAcquireResourceShared(PERESOURCE a1)
{
  ULONG ActiveEntries; // ecx
  char result; // al

  ActiveEntries = a1->ActiveEntries;
  if ( ActiveEntries && ((a1->ReservedLowFlags & 0x80u) != 0 || a1->NumberOfExclusiveWaiters) )
  {
    return 0;
  }
  result = 1;
  a1->ActiveCount = 1;
  a1->ActiveEntries = ActiveEntries + 1;
  return result;
}
