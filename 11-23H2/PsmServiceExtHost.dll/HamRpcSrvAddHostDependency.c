/*
 * XREFs of HamRpcSrvAddHostDependency
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvAddHostDependency@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvAddHostDependency(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        struct _HAM_ACTIVITY_PROPERTIES *a4)
{
  return HamSrvAddHostDependency(a1, a2, a3, a4);
}
