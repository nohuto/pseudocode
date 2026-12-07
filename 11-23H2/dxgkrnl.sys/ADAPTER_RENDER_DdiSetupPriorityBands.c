/*
 * XREFs of ?ADAPTER_RENDER_DdiSetupPriorityBands@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_SETUPPRIORITYBANDS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSetupPriorityBands@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETUPPRIORITYBANDS@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSetupPriorityBands(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_SETUPPRIORITYBANDS *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSetupPriorityBands(a1, a2, a3);
}
