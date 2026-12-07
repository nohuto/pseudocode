/*
 * XREFs of ?HampInProcStopActivity@@YAJPEAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvStopActivity@@YAJPEAU_HAM_CLIENT_CONTEXT@@_K@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcStopActivity(struct _HAM_CLIENT_CONTEXT *a1, unsigned __int64 a2)
{
  return HamSrvStopActivity(a1, a2);
}
