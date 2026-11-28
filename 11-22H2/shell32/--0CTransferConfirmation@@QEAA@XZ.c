/*
 * XREFs of ??0CTransferConfirmation@@QEAA@XZ @ 0x1804E46B4
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1804AC120 (-Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800EFA18 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0CConfirmationDlgBase@@IEAA@XZ @ 0x1804ABE84 (--0CConfirmationDlgBase@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
CTransferConfirmation *__fastcall CTransferConfirmation::CTransferConfirmation(CTransferConfirmation *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
  CConfirmationDlgBase::CConfirmationDlgBase((CTransferConfirmation *)((char *)this + 8));
  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *v2 = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = -1;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_BYTE *)this + 280) = 0;
  *((_DWORD *)this + 71) = 16896;
  `eh vector constructor iterator'(
    (char *)this + 296,
    48LL,
    2LL,
    (void (*)(void *))ConfirmationUIUtils::CConfirmItemInfo::CConfirmItemInfo);
  *((_DWORD *)this + 98) = 0;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  return this;
}
