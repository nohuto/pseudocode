/*
 * XREFs of ?ADAPTER_RENDER_DdiUnmapCpuHostAperture@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_UNMAPCPUHOSTAPERTURE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiUnmapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_UNMAPCPUHOSTAPERTURE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiUnmapCpuHostAperture(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_UNMAPCPUHOSTAPERTURE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiUnmapCpuHostAperture(a1, a2, a3);
}
