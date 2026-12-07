/*
 * XREFs of ?Invoke@CUICommandObject@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 */

__int64 __fastcall CUICommandObject::Invoke(__int64 a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CUICommandObject::Invoke((CUICommandObject *)(a1 - 8), a2, a3);
}
