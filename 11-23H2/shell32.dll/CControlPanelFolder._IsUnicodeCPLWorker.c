/*
 * XREFs of ?_IsUnicodeCPLWorker@CControlPanelFolder@@CAPEFBU_IDCONTROLW@@PEFBU_IDCONTROL@@@Z
 * Callers:
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 * Callees:
 *     <none>
 */

const struct _IDCONTROLW *__fastcall CControlPanelFolder::_IsUnicodeCPLWorker(const struct _IDCONTROL *a1)
{
  const struct _IDCONTROLW *result; // rax

  result = 0LL;
  if ( *(_WORD *)a1 > 0x18u
    && !*((_WORD *)a1 + 4)
    && !*((_WORD *)a1 + 5)
    && !*((_BYTE *)a1 + 12)
    && *((_BYTE *)a1 + 13) == 106 )
  {
    return a1;
  }
  return result;
}
