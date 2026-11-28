/*
 * XREFs of StringExValidateSrcW @ 0x1800FE678
 * Callers:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800FE4A4 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringExValidateSrcW(
        STRSAFE_PCNZWCH *ppszSrc,
        size_t *pcchToRead,
        const size_t cchMax,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = 0;
  if ( pcchToRead && *pcchToRead >= 0x7FFFFFFF )
    return -2147024809;
  if ( (dwFlags & 0x100) != 0 && !*ppszSrc )
  {
    *ppszSrc = &word_1802606E0;
    if ( pcchToRead )
      *pcchToRead = 0LL;
  }
  return result;
}
