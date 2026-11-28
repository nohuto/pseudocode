/*
 * XREFs of ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1804EB268
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8D78 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1804E960C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransferConfirmation::_SetDialog(CTransferConfirmation *this, int a2)
{
  if ( (*((_BYTE *)this + 32) & 0x20) == 0 )
  {
    switch ( a2 )
    {
      case 16896:
        a2 = 16897;
        goto LABEL_20;
      case 16898:
      case 16902:
LABEL_18:
        a2 = 16899;
        goto LABEL_20;
      case 16904:
        a2 = 16905;
        goto LABEL_20;
      case 16907:
        a2 = 16908;
        goto LABEL_20;
      case 16913:
        a2 = 16914;
        goto LABEL_20;
      case 16935:
        a2 = 16936;
        goto LABEL_20;
      case 16939:
        a2 = 16940;
        goto LABEL_20;
    }
  }
  if ( a2 == 16902 )
  {
    a2 = 16898;
    goto LABEL_20;
  }
  if ( a2 == 16903 )
    goto LABEL_18;
LABEL_20:
  *((_DWORD *)this + 71) = a2;
}
