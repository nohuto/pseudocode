/*
 * XREFs of ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EBB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetToolTip(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CUICommand::get_Tooltip(this - 6, a2, a3);
}
