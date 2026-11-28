/*
 * XREFs of ?GetTitle@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenCommand::GetTitle(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return ResourceStringCoAllocCopy(g_hinst, 51607LL, a3);
}
