/*
 * XREFs of ?HampInProcCompleteConnection@@YAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcCompleteConnection(struct _HAM_CLIENT_CONTEXT *a1)
{
  return HamSrvCompleteConnect(a1);
}
