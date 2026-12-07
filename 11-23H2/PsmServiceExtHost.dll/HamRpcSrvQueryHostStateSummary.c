/*
 * XREFs of HamRpcSrvQueryHostStateSummary
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvQueryHostStateSummary@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_HOST_STATE_SUMMARY@@@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvQueryHostStateSummary(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        struct _HAM_HOST_STATE_SUMMARY *a3)
{
  return HamSrvQueryHostStateSummary(a1, a2, a3);
}
