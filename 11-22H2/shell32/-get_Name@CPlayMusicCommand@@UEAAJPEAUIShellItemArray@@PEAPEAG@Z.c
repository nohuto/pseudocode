/*
 * XREFs of ?get_Name@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180314C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::get_Name(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CPlayMusicCommand::GetTitle((CPlayMusicCommand *)((char *)this + 8), a2, a3);
}
