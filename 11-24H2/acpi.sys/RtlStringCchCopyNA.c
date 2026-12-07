/*
 * XREFs of RtlStringCchCopyNA
 * Callers:
 *     ACPIGetConvertToHardwareIDWide
 *     ACPIGetProcessorIDWide
 *     AMLILoadDDB
 *     DumpObject
 *     LoadDDB
 *     ProcessLoadTable
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyNA(NTSTRSAFE_PSTR pszDest, size_t cchDest, STRSAFE_PCNZCH pszSrc, size_t cchToCopy)
{
  size_t v4; // r9
  signed __int64 v5; // r8
  char v6; // al
  NTSTRSAFE_PSTR v7; // rax
  NTSTATUS result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    if ( !cchDest )
    {
      return STATUS_INVALID_PARAMETER;
    }
LABEL_13:
    *pszDest = 0;
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    goto LABEL_13;
  }
  v4 = cchToCopy - cchDest;
  v5 = pszSrc - pszDest;
  do
  {
    if ( !(v4 + cchDest) )
    {
      break;
    }
    v6 = pszDest[v5];
    if ( !v6 )
    {
      break;
    }
    *pszDest++ = v6;
    --cchDest;
  }
  while ( cchDest );
  v7 = pszDest - 1;
  if ( cchDest )
  {
    v7 = pszDest;
  }
  *v7 = 0;
  result = STATUS_BUFFER_OVERFLOW;
  if ( cchDest )
  {
    return 0;
  }
  return result;
}
