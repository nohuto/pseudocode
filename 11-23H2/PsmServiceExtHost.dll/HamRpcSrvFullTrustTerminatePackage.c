/*
 * XREFs of HamRpcSrvFullTrustTerminatePackage
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminatePackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvFullTrustTerminatePackage(
        struct _HAM_CLIENT_CONTEXT *a1,
        __int64 a2,
        unsigned int a3,
        int a4)
{
  return HamSrvTerminatePackage(a1, a2, a3, a4);
}
