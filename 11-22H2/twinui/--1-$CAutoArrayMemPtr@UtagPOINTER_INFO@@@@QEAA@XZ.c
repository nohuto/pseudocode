/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1802098CC
 * Callers:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x180117F6C (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_2af34bda962d482dce883167c0ea6ef8___::OnCurveChanged_::_1_::dtor$0 @ 0x18020C511 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_2af34bda962d482dce883167c0ea6ef8__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_2af34bda962d482dce883167c0ea6ef8___::OnCurveChanged_::_1_::dtor$1 @ 0x18020C51D (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_2af34bda962d482dce883_ea_18020C51D.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$0 @ 0x18020C8B3 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$1 @ 0x18020C8BF (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff8_ea_18020C8BF.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x18020CC53 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1 @ 0x18020CC5F (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b_ea_18020CC5F.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7aa81ab62f33c___::OnCurveChanged_::_1_::dtor$0 @ 0x18020CFF3 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7aa81ab62f33c__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7aa81ab62f33c___::OnCurveChanged_::_1_::dtor$1 @ 0x18020CFFF (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_6dabd317431f8a5177b7a_ea_18020CFFF.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_be1421953861fa59c07c910f580b8104___::OnCurveChanged_::_1_::dtor$0 @ 0x18020D393 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_be1421953861fa59c07c910f580b8104__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_be1421953861fa59c07c910f580b8104___::OnCurveChanged_::_1_::dtor$1 @ 0x18020D39F (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_be1421953861fa59c07c9_ea_18020D39F.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0 @ 0x18020D733 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1 @ 0x18020D73F (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c23_ea_18020D73F.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803DE7C8 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1803DE918 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<tagPOINTER_INFO>::~CAutoArrayMemPtr<tagPOINTER_INFO>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete[](v2);
}
