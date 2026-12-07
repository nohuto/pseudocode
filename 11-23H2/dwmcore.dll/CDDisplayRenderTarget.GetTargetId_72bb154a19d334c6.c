/*
 * XREFs of ?GetTargetId@CDDisplayRenderTarget@@$4PPPPPPPM@A@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetId@CDDisplayRenderTarget@@UEBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 */

const struct tagCOMPOSITION_TARGET_ID *__fastcall CDDisplayRenderTarget::GetTargetId(__int64 a1)
{
  return CDDisplayRenderTarget::GetTargetId((CDDisplayRenderTarget *)(a1 - *(int *)(a1 - 4)));
}
