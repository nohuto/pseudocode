/*
 * XREFs of ?GetTargetId@CLegacyRenderTarget@@UEBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 * Callers:
 *     ?GetTargetId@CLegacyRenderTarget@@$4PPPPPPPM@A@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 *     ?GetTargetId@CLegacyRenderTarget@@$4PPPPPPPM@BA@EBAAEBUtagCOMPOSITION_TARGET_ID@@XZ
 * Callees:
 *     <none>
 */

const struct tagCOMPOSITION_TARGET_ID *__fastcall CLegacyRenderTarget::GetTargetId(CLegacyRenderTarget *this)
{
  return (CLegacyRenderTarget *)((char *)this - 320);
}
