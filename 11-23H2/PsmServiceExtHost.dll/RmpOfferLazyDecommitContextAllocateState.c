/*
 * XREFs of ?RmpOfferLazyDecommitContextAllocateState@@YAJPEAU_RM_OFFER_LAZY_DECOMMIT_CONTEXT@@PEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 * Callers:
 *     ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpOfferLazyDecommitContextAllocateState(PTP_WORK *Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  NTSTATUS result; // eax

  result = TpAllocWork(Context, RmpOfferLazyDecommitWorkerCallback, Context, CallbackEnviron);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
