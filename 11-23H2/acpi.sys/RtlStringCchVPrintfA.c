/*
 * XREFs of RtlStringCchVPrintfA
 * Callers:
 *     CatError
 *     ConPrintf
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchVPrintfA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  NTSTATUS v5; // ebx
  size_t v6; // rdi
  int v7; // eax

  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v6 = cchDest - 1;
    v5 = 0;
    v7 = _vsnprintf(pszDest, cchDest - 1, pszFormat, argList);
    if ( v7 < 0 || v7 > v6 )
    {
      pszDest[v6] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v7 == v6 )
    {
      pszDest[v6] = 0;
    }
  }
  else
  {
    v5 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  return v5;
}
