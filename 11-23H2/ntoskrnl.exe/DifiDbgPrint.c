/*
 * XREFs of DifiDbgPrint
 * Callers:
 *     CarDoLiveDump
 *     CarEtwWriteBugCheckEvent
 *     CarInitiateBugcheck
 *     CarInitLogging
 *     CarLiveDump
 *     DifRegisterPlugin
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 DifiDbgPrint(const char *a1, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  result = KeGetCurrentIrql();
  if ( !(_BYTE)result )
  {
    return vDbgPrintExWithPrefixInternal(&Src, 0x65u, 0, a1, va, 1);
  }
  return result;
}
