/*
 * XREFs of ?RmpActivityHostCompleteInitialization@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostCreateHostPsm@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpActivityHostAddToTables@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 */

void __fastcall RmpActivityHostCompleteInitialization(struct _RM_ACTIVITY_HOST *a1)
{
  QueryUnbiasedInterruptTime((PULONGLONG)a1 + 181);
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  RmpActivityHostAddToTables(a1);
}
