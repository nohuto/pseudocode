/*
 * XREFs of ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18029C220
 * Callers:
 *     ?get_Tooltip@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180138C20 (-get_Tooltip@CUICommand@@WCI@EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18029BAE0 (-GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180165F76 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommand::get_Tooltip(
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return CWVTASKITEM::_get_String(
           (CWVTASKITEM *)this,
           this[2],
           *((_DWORD *)this[2] + 8),
           a3,
           0x400u,
           0,
           SIID_DOCNOASSOC);
}
