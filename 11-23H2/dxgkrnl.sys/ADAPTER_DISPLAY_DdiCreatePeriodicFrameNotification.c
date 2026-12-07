/*
 * XREFs of ?ADAPTER_DISPLAY_DdiCreatePeriodicFrameNotification@@YAJPEAVADAPTER_DISPLAY@@PEAU_DXGKARG_CREATEPERIODICFRAMENOTIFICATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiCreatePeriodicFrameNotification@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CREATEPERIODICFRAMENOTIFICATION@@@Z
 */

__int64 __fastcall ADAPTER_DISPLAY_DdiCreatePeriodicFrameNotification(
        struct ADAPTER_DISPLAY *a1,
        struct _DXGKARG_CREATEPERIODICFRAMENOTIFICATION *a2,
        __int64 a3)
{
  return ADAPTER_DISPLAY::DdiCreatePeriodicFrameNotification(a1, a2, a3);
}
