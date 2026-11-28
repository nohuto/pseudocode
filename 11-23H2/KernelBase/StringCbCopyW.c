/*
 * XREFs of StringCbCopyW @ 0x180072FEC
 * Callers:
 *     BuildAppExecutionAliasCommandLine @ 0x1800049D0 (BuildAppExecutionAliasCommandLine.c)
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x18007301C (StringCopyWorkerW_2.c)
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT result; // eax
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW_2(pszDest, v3, 0LL, pszSrc, v5);
  result = -2147024809;
  if ( v3 )
    *pszDest = 0;
  return result;
}
