/*
 * XREFs of ?HampOplockWatchStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HampOplockWatchStart(PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  __int64 v2; // rbx
  NTSTATUS result; // eax

  v2 = 0LL;
  while ( 1 )
  {
    result = RtlSubscribeWnfStateChangeNotification(
               &CallbackContext[v2 + 66],
               *(WNF_STATE_NAME *)((char *)&HamOplockWatchStateNames + 8 * v2),
               0,
               HampOplockCallback,
               CallbackContext,
               0LL,
               0,
               0);
    if ( result < 0 )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= 4 )
    {
      return 0;
    }
  }
  return result;
}
