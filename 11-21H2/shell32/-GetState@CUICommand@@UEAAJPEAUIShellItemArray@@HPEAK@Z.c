/*
 * XREFs of ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180165D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUICommand::GetState(CUICommand *this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  return CUICommand::get_State((CUICommand *)((char *)this - 8), a2, a3, (int *)a4);
}
