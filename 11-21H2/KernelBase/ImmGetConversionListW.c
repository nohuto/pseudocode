/*
 * XREFs of ImmGetConversionListW @ 0x180166650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ImmGetConversionListW(
        HKL a1,
        HIMC a2,
        LPCWSTR lpSrc,
        LPCANDIDATELIST lpDst,
        DWORD dwBufLen,
        UINT uFlag)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
