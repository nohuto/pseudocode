/*
 * XREFs of IopDebugPrint
 * Callers:
 *     PnpCollectOpenHandles
 *     PnpCollectOpenHandlesCallBack
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 IopDebugPrint(ULONG Level, const char *a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  vDbgPrintExWithPrefixInternal("NTOSPNP:", 0x20u, Level, a2, va, 1);
  return Level;
}
