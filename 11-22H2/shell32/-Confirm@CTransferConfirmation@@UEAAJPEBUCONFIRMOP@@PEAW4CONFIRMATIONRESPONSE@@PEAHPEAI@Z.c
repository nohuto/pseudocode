/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1804E50B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z @ 0x1804ACD04 (-SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8BD8 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8D78 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9E00 (-_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z.c)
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
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ConflictResolution_CRUD_Open_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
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
            *a4 = *((_DWORD *)this + 33);
        }
        CTransferConfirmation::_FreeDialogSettings(this);
      }
    }
  }
  *a5 = *((_DWORD *)this + 46);
  return (unsigned int)DialogSettings;
}
