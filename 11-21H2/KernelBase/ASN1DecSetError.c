/*
 * XREFs of ASN1DecSetError @ 0x1801680D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ASN1DecSetError()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
