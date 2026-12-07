/*
 * XREFs of ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z
 *     ?_OnQueryCancelAutoplay@CTransferConfirmation@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z
 *     QueryCancelAutoPlayMsg
 */

__int64 __fastcall CTransferConfirmation::_ConfirmDialogProc(
        CTransferConfirmation *this,
        unsigned __int16 *a2,
        int a3,
        HWND a4,
        struct tagNMHDR *a5)
{
  switch ( a3 )
  {
    case 78:
      return CTransferConfirmation::_OnNotify((CTransferConfirmation *)((char *)this - 8), a5);
    case 272:
      return CTransferConfirmation::_OnInitDialog((CTransferConfirmation *)((char *)this - 8), a2);
    case 273:
      return CTransferConfirmation::_OnCommand(
               (CTransferConfirmation *)((char *)this - 8),
               WORD1(a4),
               (unsigned __int16)a4,
               a4);
    case 275:
      return CTransferConfirmation::_OnTimer((CTransferConfirmation *)((char *)this - 8), (HWND)a2);
  }
  if ( a3 == (unsigned int)QueryCancelAutoPlayMsg((HWND)a2) )
  {
    return CTransferConfirmation::_OnQueryCancelAutoplay((CTransferConfirmation *)((char *)this - 8), (HWND)a2);
  }
  return 0LL;
}
