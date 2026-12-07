/*
 * XREFs of RtlpGetStackTraceAddress
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetStackTraceAddressEx
 */

__int64 __fastcall RtlpGetStackTraceAddress(unsigned __int16 a1)
{
  return RtlpGetStackTraceAddressEx(a1, 0);
}
