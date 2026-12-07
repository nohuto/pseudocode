/*
 * XREFs of HamRpcSrvStartExtendedExecutionAsync
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 */

__int64 __fastcall HamRpcSrvStartExtendedExecutionAsync(struct _HAM_CLIENT_CONTEXT *a1, unsigned __int64 a2)
{
  return HamSrvStartActivityAsync(a1, a2, 0, 0LL);
}
