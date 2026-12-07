/*
 * XREFs of ?ADAPTER_RENDER_DdiSetFlipQueueLogBuffer@@YAJPEAVADAPTER_RENDER@@PEBU_DXGKARG_SETFLIPQUEUELOGBUFFER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSetFlipQueueLogBuffer@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETFLIPQUEUELOGBUFFER@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiSetFlipQueueLogBuffer(
        struct ADAPTER_RENDER *a1,
        const struct _DXGKARG_SETFLIPQUEUELOGBUFFER *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiSetFlipQueueLogBuffer(a1, a2, a3);
}
