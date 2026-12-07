/*
 * XREFs of ?ADAPTER_RENDER_DdiSetContextSchedulingProperties@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSetContextSchedulingProperties@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSetContextSchedulingProperties(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSetContextSchedulingProperties(a1, a2, a3);
}
