/*
 * XREFs of RtlStringValidateDestW
 * Callers:
 *     RtlStringCbCopyUnicodeString
 *     RtlStringCchPrintfW
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringValidateDestW(const wchar_t *cchDest, unsigned __int64 cchMax, unsigned __int64 pszDest)
{
  __int64 result; // rax

  result = 0LL;
  if ( !cchMax || cchMax > pszDest )
  {
    return 3221225485LL;
  }
  return result;
}
