/*
 * XREFs of StringCchLengthW @ 0x1800207BC
 * Callers:
 *     CompareStringOrdinalCounted @ 0x1800203F0 (CompareStringOrdinalCounted.c)
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     ResolveLocaleName @ 0x18006AC20 (ResolveLocaleName.c)
 *     CopyLocaleNames @ 0x180081D08 (CopyLocaleNames.c)
 *     NlsIsDll @ 0x18013E4B0 (NlsIsDll.c)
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
