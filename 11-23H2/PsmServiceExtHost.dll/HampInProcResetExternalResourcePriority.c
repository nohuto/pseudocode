/*
 * XREFs of ?HampInProcResetExternalResourcePriority@@YAJPEAX_KE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvResetExternalResourcePriority@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KE@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcResetExternalResourcePriority(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        unsigned __int8 a3)
{
  return HamSrvResetExternalResourcePriority(a1, a2, a3);
}
