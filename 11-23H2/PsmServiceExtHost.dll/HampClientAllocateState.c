/*
 * XREFs of ?HampClientAllocateState@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampClientCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@KPEAT_RM_SID@@PEAXKW4_HAM_CLIENT_TYPE@@KPEAU_HAM_LOCAL_CALLBACKS@@2PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@PEAPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HampClientAllocateState(unsigned __int8 *Context)
{
  NTSTATUS result; // eax

  if ( !*((_WORD *)Context + 110) )
  {
    return 0;
  }
  result = TpAllocTimer(
             (PTP_TIMER *)Context + 26,
             HampClientRundownTimerCallback,
             Context,
             (PTP_CALLBACK_ENVIRON)((*((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL) + 48 * (20LL - Context[164])));
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}
