/*
 * XREFs of HamRpcSrvGetApplicationStateForPsmKey
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 */

// attributes: thunk
__int64 __fastcall HamRpcSrvGetApplicationStateForPsmKey(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        enum _HAM_APPLICATION_EXECUTION_STATE *a5,
        enum _HAM_TERMINATE_REASON *a6)
{
  return HamSrvGetApplicationStateForPsmKey(a1, a2, a3, a4, a5, a6);
}
