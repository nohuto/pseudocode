/*
 * XREFs of ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::GetTitle(CUICommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return CWVTASKITEM::get_Name(this, *((const struct tagWVTASKITEM **)this - 4), a2, a3);
}
