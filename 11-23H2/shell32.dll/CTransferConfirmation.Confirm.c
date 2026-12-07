/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CTransferConfirmation::Confirm(
        CTransferConfirmation *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4,
        unsigned int *a5)
{
  int DialogSettings; // edi
  CTransferConfirmation *v10; // rcx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-48h] BYREF

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ConflictResolution_CRUD_Open_Start, (__int64)a3, 1u, &v12);
  }
  *((_DWORD *)this + 46) = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      DialogSettings = CTransferConfirmation::_Init(this, a2);
      if ( DialogSettings >= 0 )
      {
        DialogSettings = CTransferConfirmation::_GetDialogSettings(v10);
        if ( DialogSettings >= 0 )
        {
          CConfirmationDlgBase::SHFusionDialogBoxParam(
            (LPARAM)this + 8,
            hinst,
            (const unsigned __int16 *)*((unsigned __int16 *)this + 142),
            *((HWND *)this + 14));
          *(_DWORD *)a3 = *((_DWORD *)this + 32);
          if ( a4 )
          {
            *a4 = *((_DWORD *)this + 33);
          }
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 46);
  return (unsigned int)DialogSettings;
}
