/*
 * XREFs of ?RmpEmptyWorkerStart@@YAJPEAU_RM_EMPTY_WORKER_CONTEXT@@PEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpEmptyWorkerStart(struct _RM_EMPTY_WORKER_CONTEXT *a1, struct _RM_ACTIVITY_HOST *a2)
{
  NTSTATUS result; // eax

  result = TpAllocWork((PTP_WORK *)a1, RmpEmptyWorkerCallback, a2, (PTP_CALLBACK_ENVIRON)(*((_QWORD *)a2 + 6) + 3384LL));
  if ( result >= 0 )
  {
    result = NtCreateEvent((PHANDLE)a1 + 1, 0x1F0003u, 0LL, NotificationEvent, 0);
    if ( result >= 0 )
    {
      result = NtCreateEvent((PHANDLE)a1 + 2, 0x1F0003u, 0LL, NotificationEvent, 0);
      if ( result >= 0 )
      {
        return 0;
      }
    }
  }
  return result;
}
