/*
 * XREFs of ?AllocateState@ModernResourceEnforcer@@QEAAJPEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ModernResourceEnforcer::AllocateState(PTP_WORK *Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  NTSTATUS result; // eax

  result = TpAllocWork(
             Context + 33,
             (PTP_WORK_CALLBACK)ModernResourceEnforcer::NotificationWorkCallback,
             Context,
             CallbackEnviron);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
