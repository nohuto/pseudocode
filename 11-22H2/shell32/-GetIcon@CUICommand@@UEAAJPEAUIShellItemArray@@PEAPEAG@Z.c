/*
 * XREFs of ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A6160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::GetIcon(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CUIElement::get_Icon((CUICommand *)((char *)this - 48), a2, a3);
}
