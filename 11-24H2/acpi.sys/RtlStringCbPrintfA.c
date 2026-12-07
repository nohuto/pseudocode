/*
 * XREFs of RtlStringCbPrintfA
 * Callers:
 *     CreateNameSpaceObject
 *     GetNameSpaceObjectNoLock
 *     ParseOpcode
 *     ParseRelease
 *     ParseSuperName
 *     PrintDebugMessage
 *     PushCall
 *     PushFrame
 *     PushScope
 *     PushTerm
 *     ReadField
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  size_t v4; // rdi
  NTSTATUS v5; // ebx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cbDest - 1 > 0x7FFFFFFE )
  {
    v5 = STATUS_INVALID_PARAMETER;
    if ( cbDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    v4 = cbDest - 1;
    v5 = 0;
    v6 = _vsnprintf(pszDest, cbDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      pszDest[v4] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v6 == v4 )
    {
      pszDest[v4] = 0;
    }
  }
  return v5;
}
