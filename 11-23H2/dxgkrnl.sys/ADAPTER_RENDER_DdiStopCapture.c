/*
 * XREFs of ?ADAPTER_RENDER_DdiStopCapture@@YAJPEAVADAPTER_RENDER@@PEAU_DXGKARG_STOPCAPTURE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiStopCapture@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_STOPCAPTURE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiStopCapture(
        struct ADAPTER_RENDER *a1,
        struct _DXGKARG_STOPCAPTURE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiStopCapture(a1, a2, a3);
}
