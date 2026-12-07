/*
 * XREFs of RtlStringExValidateDestA
 * Callers:
 *     RtlStringCbCopyExA
 *     RtlStringCbPrintfExA
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringExValidateDestA(STRSAFE_PCNZCH pszDest, size_t cchDest, const size_t cchMax, ULONG dwFlags)
{
  NTSTATUS result; // eax

  result = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
