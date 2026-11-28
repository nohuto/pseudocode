/*
 * XREFs of ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180069670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNewItemCommand::GetTitle(CNewItemCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  return ResourceStringCoAllocCopy(g_hinst, 0x766Bu, a3);
}
