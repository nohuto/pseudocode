/*
 * XREFs of DbgBreakPointWithStatus
 * Callers:
 *     ExpDebuggerWorker
 *     InitBootProcessor
 *     KdCheckForDebugBreak
 *     KiBugCheckDebugBreak
 *     NtSystemDebugControl
 *     PopInvokeSystemStateHandler
 *     vDbgPrintExWithPrefixInternal
 * Callees:
 *     <none>
 */

void __stdcall DbgBreakPointWithStatus(ULONG Status)
{
  __debugbreak();
}
