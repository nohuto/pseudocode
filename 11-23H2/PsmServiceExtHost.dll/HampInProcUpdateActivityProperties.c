/*
 * XREFs of ?HampInProcUpdateActivityProperties@@YAJPEAX_KPEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvUpdateActivityProperties@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 */

// attributes: thunk
__int64 __fastcall HampInProcUpdateActivityProperties(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        struct _HAM_ACTIVITY_DYNAMIC_PROPERTIES *a3)
{
  return HamSrvUpdateActivityProperties(a1, a2, a3);
}
