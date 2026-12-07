/*
 * XREFs of KeRegisterNmiCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiRegisterNmiSxCallback
 */

PVOID __stdcall KeRegisterNmiCallback(PNMI_CALLBACK CallbackRoutine, PVOID Context)
{
  return KiRegisterNmiSxCallback((__int64)CallbackRoutine, (__int64)Context);
}
