/*
 * XREFs of DbgPrint_0 @ 0x1800B2130
 * Callers:
 *     CreateRemoteThreadEx @ 0x1800441F0 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     QueueUserAPC2 @ 0x180075CD0 (QueueUserAPC2.c)
 *     _invalid_parameter @ 0x1800B1FD0 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x18017A410 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
