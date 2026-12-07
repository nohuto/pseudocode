/*
 * XREFs of LdrpCompareModuleName
 * Callers:
 *     LdrpCheckForRetryLoading
 * Callees:
 *     RtlCompareUnicodeString
 */

LONG __fastcall LdrpCompareModuleName(__int64 a1, __int64 a2)
{
  LONG result; // eax

  result = *(_DWORD *)(a2 + 40) - *(_DWORD *)(a1 + 264);
  if ( !result )
  {
    return RtlCompareUnicodeString((PCUNICODE_STRING)(a2 - 152), (PCUNICODE_STRING)(a1 + 72), 1u);
  }
  return result;
}
