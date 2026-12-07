/*
 * XREFs of ?ADAPTER_DISPLAY_DdiCheckMultiPlaneOverlaySupport@@YAJPEAVADAPTER_DISPLAY@@PEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiCheckMultiPlaneOverlaySupport@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT@@@Z
 */

__int64 __fastcall ADAPTER_DISPLAY_DdiCheckMultiPlaneOverlaySupport(
        struct ADAPTER_DISPLAY *a1,
        struct _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT *a2,
        __int64 a3)
{
  return ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport(a1, a2, a3);
}
