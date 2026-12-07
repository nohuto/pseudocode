/*
 * XREFs of ?GetAutoArrange@CDefView@@WBA@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAutoArrange@CDefView@@UEAAJXZ
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(__int64 a1)
{
  return CDefView::GetAutoArrange((struct IViewSettings **)(a1 - 16));
}
