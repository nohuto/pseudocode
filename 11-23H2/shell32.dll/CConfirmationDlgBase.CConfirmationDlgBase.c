/*
 * XREFs of ??0CConfirmationDlgBase@@IEAA@XZ
 * Callers:
 *     ??0CTransferConfirmation@@QEAA@XZ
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
