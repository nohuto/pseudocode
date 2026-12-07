/*
 * XREFs of ?ADAPTER_RENDER_DdiFormatHistoryBuffer@@YAJPEAVADAPTER_RENDER@@QEAXPEAU_DXGKARG_FORMATHISTORYBUFFER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiFormatHistoryBuffer@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_FORMATHISTORYBUFFER@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiFormatHistoryBuffer(
        struct ADAPTER_RENDER *a1,
        void *const a2,
        struct _DXGKARG_FORMATHISTORYBUFFER *a3)
{
  return ADAPTER_RENDER::DdiFormatHistoryBuffer(a1, a2, a3);
}
