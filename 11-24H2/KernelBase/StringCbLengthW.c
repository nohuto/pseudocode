/*
 * XREFs of StringCbLengthW @ 0x18009A670
 * Callers:
 *     PerfpCreateQueryItem @ 0x180097618 (PerfpCreateQueryItem.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 *     PerfpValidateMachineName @ 0x18009B190 (PerfpValidateMachineName.c)
 *     PerfpValidateCounter @ 0x18009B1F0 (PerfpValidateCounter.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  size_t v5; // r9
  size_t i; // rax
  HRESULT v7; // r8d
  HRESULT result; // eax

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    v7 = -2147024809;
    if ( i )
      v7 = 0;
    v5 = v3 - i;
    if ( !i )
      v5 = 0LL;
  }
  else
  {
    v7 = -2147024809;
  }
  result = v7;
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return result;
}
