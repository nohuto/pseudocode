/*
 * XREFs of ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1804E76B0
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E86E8 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1804E8F7C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1804E4880 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1804E6618 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_AddItems(
        struct IShellItem **this,
        int a2,
        const struct CONFIRM_ITEM_INFO *a3)
{
  int v3; // ebx
  int v6; // edx
  HLOCAL *v7; // rbp

  v3 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = (HLOCAL *)(this + 37);
        v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
               (ConfirmationUIUtils::CConfirmItemInfo *)(this + 37),
               this[10],
               *((_DWORD *)a3 + 2),
               *((_DWORD *)a3 + 3));
        if ( v3 < 0
          || (v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
                     (ConfirmationUIUtils::CConfirmItemInfo *)(this + 43),
                     this[9],
                     *(_DWORD *)a3,
                     *((_DWORD *)a3 + 1)),
              v3 >= 0) )
        {
          if ( !v3 )
            *((_DWORD *)this + 98) = 2;
        }
        else
        {
          ConfirmationUIUtils::CConfirmItemInfo::Clear(v7);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (ConfirmationUIUtils::CConfirmItemInfo *)(this + 37),
             this[9],
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1));
      if ( !v3 )
        *((_DWORD *)this + 98) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 98) = 0;
  }
  return (unsigned int)v3;
}
