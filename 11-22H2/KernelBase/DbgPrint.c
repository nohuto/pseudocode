/*
 * XREFs of DbgPrint @ 0x1800B2240
 * Callers:
 *     CreateRemoteThreadEx @ 0x180044300 (CreateRemoteThreadEx.c)
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     QueueUserAPC2 @ 0x180075DE0 (QueueUserAPC2.c)
 *     _invalid_parameter @ 0x1800B20E0 (_invalid_parameter.c)
 *     UnhandledExceptionFilter @ 0x180181A60 (UnhandledExceptionFilter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG DbgPrint(PCSTR Format, ...)
{
  return __imp_DbgPrint(Format);
}
