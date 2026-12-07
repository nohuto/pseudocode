/*
 * XREFs of HamRpcSrvDebugClosePackageHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvClosePackageHandle@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvDebugClosePackageHandle(_RTL_SRWLOCK *a1, unsigned __int64 a2)
{
  return HamSrvClosePackageHandle(a1, a2);
}
