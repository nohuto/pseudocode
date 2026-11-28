/*
 * XREFs of StringCbCopyW @ 0x1800312A0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     BuildAppExecutionAliasCommandLine @ 0x18014A574 (BuildAppExecutionAliasCommandLine.c)
 * Callees:
 *     StringCopyWorkerW @ 0x1800312D0 (StringCopyWorkerW.c)
 */

HRESULT __stdcall StringCbCopyW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // rdx
  HRESULT result; // eax
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return StringCopyWorkerW(pszDest, v3, 0LL, pszSrc, v5);
  result = -2147024809;
  if ( v3 )
    *pszDest = 0;
  return result;
}
