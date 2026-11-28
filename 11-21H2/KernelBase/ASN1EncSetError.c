/*
 * XREFs of ASN1EncSetError @ 0x180168100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 ASN1EncSetError()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
