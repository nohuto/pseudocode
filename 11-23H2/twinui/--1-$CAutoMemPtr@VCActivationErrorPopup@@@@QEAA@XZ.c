/*
 * XREFs of ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ @ 0x180165580
 * Callers:
 *     _CActivationErrorPopupHost::MaybeShowIfCriticalError_::_1_::dtor$1 @ 0x18016ED5C (_CActivationErrorPopupHost--MaybeShowIfCriticalError_--_1_--dtor$1.c)
 * Callees:
 *     ??1CActivationErrorPopup@@QEAA@XZ @ 0x18016565C (--1CActivationErrorPopup@@QEAA@XZ.c)
 */

void __fastcall CAutoMemPtr<CActivationErrorPopup>::~CAutoMemPtr<CActivationErrorPopup>(CActivationErrorPopup **a1)
{
  CActivationErrorPopup *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CActivationErrorPopup::~CActivationErrorPopup(v1);
    operator delete(v1);
  }
}
