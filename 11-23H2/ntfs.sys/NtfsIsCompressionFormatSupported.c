/*
 * XREFs of NtfsIsCompressionFormatSupported
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsCompressionFormatSupported(__int64 a1)
{
  return (unsigned __int8)*(_WORD *)(a1 + 444) < 2u;
}
