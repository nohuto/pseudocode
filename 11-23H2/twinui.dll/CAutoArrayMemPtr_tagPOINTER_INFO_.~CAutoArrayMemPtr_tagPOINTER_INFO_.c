/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ
 * Callers:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_2af34bda962d482dce883167c0ea6ef8___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_2af34bda962d482dce883167c0ea6ef8___::OnCurveChanged_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7aa81ab62f33c___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7aa81ab62f33c___::OnCurveChanged_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_be1421953861fa59c07c910f580b8104___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_be1421953861fa59c07c910f580b8104___::OnCurveChanged_::_1_::dtor$1
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return operator delete[](v2);
}
