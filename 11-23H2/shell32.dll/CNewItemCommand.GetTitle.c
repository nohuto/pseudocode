/*
 * XREFs of ?GetTitle@CNewItemCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 */

__int64 __fastcall CNewItemCommand::GetTitle(CNewItemCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  *a3 = 0LL;
  return ResourceStringCoAllocCopy(g_hinst, 0x766Bu, a3);
}
