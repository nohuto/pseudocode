/*
 * XREFs of ?GetTitle@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResourceStringCoAllocCopy@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 */

__int64 __fastcall COpenCommand::GetTitle(COpenCommand *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return ResourceStringCoAllocCopy(g_hinst, 0xC997u, a3);
}
