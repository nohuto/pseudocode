/*
 * XREFs of ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18029C090
 * Callers:
 *     ?get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180138C00 (-get_Name@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CUIElement::get_Name(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CWVTASKITEM::get_Name((CWVTASKITEM *)this, this[2], a2, a3);
}
