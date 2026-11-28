/*
 * XREFs of SHLoadIndirectString @ 0x180020D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHLoadIndirectString(PCWSTR pszSource, PWSTR pszOutBuf, UINT cchOutBuf, void **ppvReserved)
{
  return SHLoadIndirectStringInternal(pszSource, pszOutBuf, cchOutBuf);
}
