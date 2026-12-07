/*
 * XREFs of ?ADAPTER_RENDER_DdiSubmitCommandVirtual@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_SUBMITCOMMANDVIRTUAL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSubmitCommandVirtual@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SUBMITCOMMANDVIRTUAL@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSubmitCommandVirtual(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_SUBMITCOMMANDVIRTUAL *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSubmitCommandVirtual(a1, a2, a3);
}
