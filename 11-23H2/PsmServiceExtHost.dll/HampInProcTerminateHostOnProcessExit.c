/*
 * XREFs of ?HampInProcTerminateHostOnProcessExit@@YAJPEAX_K10W4_HAM_TERMINATE_TYPE@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminateHostOnProcessExit@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K1PEAXW4_HAM_TERMINATE_TYPE@@E@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcTerminateHostOnProcessExit(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        void *a4,
        int a5,
        unsigned __int8 a6)
{
  return HamSrvTerminateHostOnProcessExit(a1, a2, a3, a4, a5, a6);
}
