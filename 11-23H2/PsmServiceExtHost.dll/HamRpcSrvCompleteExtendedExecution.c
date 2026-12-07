/*
 * XREFs of HamRpcSrvCompleteExtendedExecution
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvCloseActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvCompleteExtendedExecution(struct _HAM_CLIENT_CONTEXT *a1, unsigned __int64 a2)
{
  return HamSrvCloseActivity(a1, a2);
}
