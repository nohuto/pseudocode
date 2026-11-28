/*
 * XREFs of ?get_Tooltip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802BC8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::get_Tooltip(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CPlayMusicCommand::GetToolTip((CPlayMusicCommand *)((char *)this + 8), a2, a3);
}
