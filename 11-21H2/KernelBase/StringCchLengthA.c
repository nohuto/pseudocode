/*
 * XREFs of StringCchLengthA @ 0x1800F5334
 * Callers:
 *     VerpCheckBlock16 @ 0x1800F539C (VerpCheckBlock16.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthA(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    result = -2147024809;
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
  result = i == 0 ? 0x80070057 : 0;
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
