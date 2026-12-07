/*
 * XREFs of ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampPdcAllocateState@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampSystemPowerIsStandbyCapable@@YAKXZ
 *     ?HampWakeManagerAllocateState@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 */

NTSTATUS __fastcall HampManagerAllocateState(struct _HOST_ACTIVITY_MANAGER *a1)
{
  NTSTATUS result; // eax

  if ( (unsigned int)HampSystemPowerIsStandbyCapable() )
  {
    result = TpAllocPool((PTP_POOL *)a1 + 121, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    *((_QWORD *)a1 + 123) = *((_QWORD *)a1 + 121);
  }
  result = HampPdcAllocateState((char *)a1 + 560);
  if ( result >= 0 )
  {
    result = HampWakeManagerAllocateState((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 688));
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
