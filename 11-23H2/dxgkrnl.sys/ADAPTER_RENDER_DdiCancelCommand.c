/*
 * XREFs of ?ADAPTER_RENDER_DdiCancelCommand@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_CANCELCOMMAND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiCancelCommand@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_CANCELCOMMAND@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiCancelCommand(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_CANCELCOMMAND *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiCancelCommand(a1, a2, a3);
}
