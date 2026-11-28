/*
 * XREFs of DbgPrint_0 @ 0x180126DE0
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x1800C52C0 (OutputDebugStringA.c)
 *     CreateRemoteThreadEx @ 0x1800CB790 (CreateRemoteThreadEx.c)
 *     QueueUserAPC @ 0x1800CD850 (QueueUserAPC.c)
 *     QueueUserAPC2 @ 0x1800DC3E0 (QueueUserAPC2.c)
 *     UnhandledExceptionFilter @ 0x18010F8B0 (UnhandledExceptionFilter.c)
 *     _invalid_parameter @ 0x180126C40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint_0(PCSTR Format, ...)
{
  return DbgPrint(Format);
}
