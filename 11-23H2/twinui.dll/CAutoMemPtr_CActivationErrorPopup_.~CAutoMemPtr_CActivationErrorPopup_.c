/*
 * XREFs of ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ
 * Callers:
 *     _CActivationErrorPopupHost::MaybeShowIfCriticalError_::_1_::dtor$1
 * Callees:
 *     ??1CActivationErrorPopup@@QEAA@XZ
 */

__int64 __fastcall CAutoMemPtr<CActivationErrorPopup>::~CAutoMemPtr<CActivationErrorPopup>(CActivationErrorPopup **a1)
{
  CActivationErrorPopup *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CActivationErrorPopup::~CActivationErrorPopup(v1);
    return operator delete((__int64)v1);
  }
  return result;
}
