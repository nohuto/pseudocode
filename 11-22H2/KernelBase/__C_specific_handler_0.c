/*
 * XREFs of __C_specific_handler_0 @ 0x1800B21BD
 * Callers:
 *     __GSHandlerCheck_SEH @ 0x1800F3228 (__GSHandlerCheck_SEH.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler_0(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}
