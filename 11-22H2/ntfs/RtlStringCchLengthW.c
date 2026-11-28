/*
 * XREFs of RtlStringCchLengthW @ 0x1C0034E68
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C00D0D98 (NtfsGetDiskProperties.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5D14 (NtfsSendCachedRunsStatEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  NTSTATUS result; // eax

  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    result = -1073741811;
LABEL_13:
    if ( pcchLength )
      *pcchLength = 0LL;
    return result;
  }
  for ( i = cchMax; i; --i )
  {
    if ( !*psz )
      break;
    ++psz;
  }
  result = i == 0 ? 0xC000000D : 0;
  if ( pcchLength )
  {
    if ( i )
      *pcchLength = cchMax - i;
    else
      *pcchLength = 0LL;
  }
  if ( !i )
    goto LABEL_13;
  return result;
}
