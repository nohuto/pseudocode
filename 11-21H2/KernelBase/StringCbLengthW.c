/*
 * XREFs of StringCbLengthW @ 0x1800CC5F4
 * Callers:
 *     PerfpCreateQueryItem @ 0x1801379D0 (PerfpCreateQueryItem.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x180138A9C (PerfpValidateCounter.c)
 *     PerfpValidateMachineName @ 0x180138D5C (PerfpValidateMachineName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  __int64 v5; // rax
  size_t i; // r8
  HRESULT v7; // ecx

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
    v7 = i == 0 ? 0x80070057 : 0;
    v5 = (v3 - i) & -(__int64)(i != 0);
  }
  else
  {
    v7 = -2147024809;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return v7;
}
