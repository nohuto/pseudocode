/*
 * XREFs of TraceLoggingRegister_EventRegister_EventSetInformation @ 0x180122500
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall TraceLoggingRegister_EventRegister_EventSetInformation(ULONGLONG *CallbackContext)
{
  return TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
}
