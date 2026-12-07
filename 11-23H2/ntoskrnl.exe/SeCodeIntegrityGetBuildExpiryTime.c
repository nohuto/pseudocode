/*
 * XREFs of SeCodeIntegrityGetBuildExpiryTime
 * Callers:
 *     ExpKernelExpirationDateCacheProvider
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SeCodeIntegrityGetBuildExpiryTime(_QWORD *a1)
{
  if ( qword_140C37AB0 )
  {
    return qword_140C37AB0();
  }
  *a1 = 0LL;
  return 0LL;
}
