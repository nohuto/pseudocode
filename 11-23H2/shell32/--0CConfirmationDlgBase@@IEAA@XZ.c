/*
 * XREFs of ??0CConfirmationDlgBase@@IEAA@XZ @ 0x1804AB594
 * Callers:
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x1804E4024 (--0CTransferConfirmation@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CConfirmationDlgBase *__fastcall CConfirmationDlgBase::CConfirmationDlgBase(CConfirmationDlgBase *this)
{
  CConfirmationDlgBase *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CConfirmationDlgBase::`vftable';
  result = this;
  *((_BYTE *)this + 16) = 0;
  return result;
}
