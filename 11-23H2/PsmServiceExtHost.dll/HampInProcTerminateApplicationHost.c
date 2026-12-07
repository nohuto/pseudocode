/*
 * XREFs of ?HampInProcTerminateApplicationHost@@YAJPEAXPEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcTerminateApplicationHost(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _QWORD *a7)
{
  return HamSrvTerminateApplicationHost(a1, a2, a3, a4, a5, a6, a7);
}
