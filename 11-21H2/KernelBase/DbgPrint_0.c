/*
 * XREFs of DbgPrint_0 @ 0x1800B73B0
 * Callers:
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x180053980 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x180054AE0 (CreateProcessInternalW.c)
 *     QueueUserAPC2 @ 0x180076220 (QueueUserAPC2.c)
 *     _invalid_parameter @ 0x1800B7250 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x18014DF10 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
