/*
 * XREFs of ?ADAPTER_RENDER_DdiCreateProcess@@YAJPEAVADAPTER_RENDER@@PEAU_DXGKARG_CREATEPROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiCreateProcess@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEPROCESS@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiCreateProcess(
        struct ADAPTER_RENDER *a1,
        struct _DXGKARG_CREATEPROCESS *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiCreateProcess(a1, a2, a3);
}
