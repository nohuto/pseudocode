/*
 * XREFs of RtlStringCbVPrintfA
 * Callers:
 *     KsepLogEtwMessage
 *     vDbgPrintExWithPrefixInternal
 * Callees:
 *     _vsnprintf
 */

NTSTATUS __stdcall RtlStringCbVPrintfA(
        NTSTRSAFE_PSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  NTSTATUS v6; // ebx
  int v7; // eax

  if ( cbDest - 1 > 0x7FFFFFFE )
  {
    v6 = STATUS_INVALID_PARAMETER;
    if ( cbDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    v5 = cbDest - 1;
    v6 = 0;
    v7 = vsnprintf(pszDest, cbDest - 1, pszFormat, argList);
    if ( v7 < 0 || v7 > v5 )
    {
      pszDest[v5] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v7 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  return v6;
}
