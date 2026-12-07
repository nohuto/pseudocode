/*
 * XREFs of ?ADAPTER_RENDER_DdiReleaseSwizzlingRange@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_RELEASESWIZZLINGRANGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiReleaseSwizzlingRange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_RELEASESWIZZLINGRANGE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiReleaseSwizzlingRange(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_RELEASESWIZZLINGRANGE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiReleaseSwizzlingRange(a1, a2, a3);
}
