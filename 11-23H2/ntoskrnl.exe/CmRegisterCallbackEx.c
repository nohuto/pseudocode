/*
 * XREFs of CmRegisterCallbackEx
 * Callers:
 *     DifCmRegisterCallbackExWrapper
 *     EtwpRegTraceEnableCallback
 * Callees:
 *     CmpRegisterCallbackInternal
 */

NTSTATUS __stdcall CmRegisterCallbackEx(
        PEX_CALLBACK_FUNCTION Function,
        PCUNICODE_STRING Altitude,
        PVOID Driver,
        PVOID Context,
        PLARGE_INTEGER Cookie,
        PVOID Reserved)
{
  if ( !Driver )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( Reserved )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  return CmpRegisterCallbackInternal((__int64)Function, (__int64)Context, (const void **)Altitude, 0, 0, Cookie);
}
