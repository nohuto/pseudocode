/*
 * XREFs of ?HampClientGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@K@Z
 * Callers:
 *     ?HampClientCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientSerializeActivities@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 * Callees:
 *     <none>
 */

struct _HAM_ACTIVITY *__fastcall HampClientGetNextActivity(struct _HAM_ACTIVITY *a1)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)a1 + 6);
  if ( v1 == *((_QWORD *)a1 + 8) + 56LL )
  {
    return 0LL;
  }
  else
  {
    return (struct _HAM_ACTIVITY *)(v1 - 48);
  }
}
