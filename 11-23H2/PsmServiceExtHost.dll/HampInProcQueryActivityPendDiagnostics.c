/*
 * XREFs of ?HampInProcQueryActivityPendDiagnostics@@YAJPEAX_KPEAU_HAM_PEND_DIAGNOSTICS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvQueryActivityPendDiagnostics@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_PEND_DIAGNOSTICS@@@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcQueryActivityPendDiagnostics(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        struct _HAM_PEND_DIAGNOSTICS *a3)
{
  return HamSrvQueryActivityPendDiagnostics(a1, a2, a3);
}
