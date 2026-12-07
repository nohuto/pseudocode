/*
 * XREFs of ?ADAPTER_RENDER_DdiSuspendContext@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_SUSPENDCONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSuspendContext@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SUSPENDCONTEXT@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSuspendContext(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_SUSPENDCONTEXT *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSuspendContext(a1, a2, a3);
}
