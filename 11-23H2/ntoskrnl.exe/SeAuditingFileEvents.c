/*
 * XREFs of SeAuditingFileEvents
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeAuditingFileEvents(BOOLEAN AccessGranted, PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  BOOLEAN result; // al

  result = 0;
  if ( byte_140C37464 && AccessGranted
    || byte_140C37465 && !AccessGranted
    || byte_140C37466 && AccessGranted
    || byte_140C37467 && !AccessGranted )
  {
    return 1;
  }
  return result;
}
