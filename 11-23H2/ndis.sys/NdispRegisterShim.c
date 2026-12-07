/*
 * XREFs of ?NdispRegisterShim@@YAXXZ
 * Callers:
 *     NdisDllInitialize
 * Callees:
 *     <none>
 */

void NdispRegisterShim(void)
{
  KseRegisterShim((__int64)&NdisGetVersionShim, 0LL, 0LL);
  KseRegisterShim((__int64)&NdisReadConfigShim, 0LL, 0LL);
}
