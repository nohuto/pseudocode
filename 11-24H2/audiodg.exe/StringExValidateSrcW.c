/*
 * XREFs of StringExValidateSrcW
 * Callers:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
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
  {
    return -2147024809;
  }
  if ( !*ppszSrc )
  {
    *ppszSrc = (STRSAFE_PCNZWCH)&unk_1400A84C8;
    if ( pcchToRead )
    {
      *pcchToRead = 0LL;
    }
  }
  return result;
}
