/*
 * XREFs of SHFormatMessageArgAlloc @ 0x1805A6B68
 * Callers:
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x180265A4C (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180265CA8 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x180380EB4 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18045DAA0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x18045F494 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x18045FD60 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804634B0 (-_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x180485480 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 *     ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z @ 0x1804E9DC8 (-LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1804EBE54 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 SHFormatMessageArgAlloc(int a1, const void *a2, DWORD a3, DWORD a4, WCHAR *a5, ...)
{
  unsigned int v5; // ebx
  signed int LastError; // eax
  va_list v8; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = 0;
  va_copy(v8, va);
  if ( !FormatMessageW(a1 | 0x100, a2, a3, a4, a5, 0, &v8) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v5;
}
