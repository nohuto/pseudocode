/*
 * XREFs of ?ADAPTER_RENDER_DdiMapCpuHostAperture@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_MAPCPUHOSTAPERTURE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiMapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_MAPCPUHOSTAPERTURE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiMapCpuHostAperture(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_MAPCPUHOSTAPERTURE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiMapCpuHostAperture(a1, a2, a3);
}
