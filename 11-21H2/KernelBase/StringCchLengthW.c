/*
 * XREFs of StringCchLengthW @ 0x1800389B8
 * Callers:
 *     GetUserDefaultLocaleName @ 0x180036DF0 (GetUserDefaultLocaleName.c)
 *     CompareStringOrdinalCounted @ 0x1800385B0 (CompareStringOrdinalCounted.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 *     CopyLocaleNames @ 0x180080144 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x18010B6CC (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    result = -2147024809;
LABEL_12:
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
  result = i == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( i )
      *pcchLength = cchMax - i;
    else
      *pcchLength = 0LL;
  }
  if ( !i )
    goto LABEL_12;
  return result;
}
