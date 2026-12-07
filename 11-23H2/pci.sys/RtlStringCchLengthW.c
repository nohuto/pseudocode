/*
 * XREFs of RtlStringCchLengthW
 * Callers:
 *     PciGetUsb4NhiNameFromReferenceString
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  __int64 v3; // rdx
  NTSTATUS result; // eax

  if ( !psz )
  {
    result = STATUS_INVALID_PARAMETER;
LABEL_12:
    if ( pcchLength )
    {
      *pcchLength = 0LL;
    }
    return result;
  }
  v3 = 256LL;
  do
  {
    if ( !*psz )
    {
      break;
    }
    ++psz;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0xC000000D : 0;
  if ( pcchLength )
  {
    if ( v3 )
    {
      *pcchLength = 256 - v3;
    }
    else
    {
      *pcchLength = 0LL;
    }
  }
  if ( !v3 )
  {
    goto LABEL_12;
  }
  return result;
}
