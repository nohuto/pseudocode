/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ
 * Callers:
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8
 * Callees:
 *     <none>
 */

void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  __int128 v1; // xmm1

  v1 = *(_OWORD *)this;
  *(_OWORD *)this = 0LL;
  CoTaskMemFree((LPVOID)v1);
}
