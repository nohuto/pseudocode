/*
 * XREFs of ImmGetConversionListA @ 0x180193D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ImmGetConversionListA(HKL a1, HIMC a2, LPCSTR lpSrc, LPCANDIDATELIST lpDst, DWORD dwBufLen, UINT uFlag)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
