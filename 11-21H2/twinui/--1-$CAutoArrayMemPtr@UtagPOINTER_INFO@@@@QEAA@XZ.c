/*
 * XREFs of ??1?$CAutoArrayMemPtr@UtagPOINTER_INFO@@@@QEAA@XZ @ 0x1801EC5B8
 * Callers:
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EFB1C (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EFB28 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff8_ea_1801EFB28.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$0 @ 0x1801EFF6C (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged_::_1_::dtor$1 @ 0x1801EFF78 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b_ea_1801EFF78.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_87b0f62ff495f97ee5523d7ae078fef4___::OnCurveChanged_::_1_::dtor$0 @ 0x1801F03EA (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_87b0f62ff495f97ee5523d7ae078fef4__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_87b0f62ff495f97ee5523d7ae078fef4___::OnCurveChanged_::_1_::dtor$1 @ 0x1801F03F6 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_87b0f62ff495f97ee5523_ea_1801F03F6.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$0 @ 0x1801F083C (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged_::_1_::dtor$1 @ 0x1801F0848 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c23_ea_1801F0848.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e8c6be5eb6e2c729b6c178be56f640ab___::OnCurveChanged_::_1_::dtor$0 @ 0x1801F0C8C (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e8c6be5eb6e2c729b6c178be56f640ab__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e8c6be5eb6e2c729b6c178be56f640ab___::OnCurveChanged_::_1_::dtor$1 @ 0x1801F0C98 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e8c6be5eb6e2c729b6c17_ea_1801F0C98.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$0 @ 0x1801F10DC (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32__.c)
 *     _CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32___::OnCurveChanged_::_1_::dtor$1 @ 0x1801F10E8 (_CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_fd6e2b44fe1ba16d8f796_ea_1801F10E8.c)
 *     _TouchpadGestureInputProvider::_ProcessPointerFrame_::_1_::dtor$0 @ 0x1803E04F1 (_TouchpadGestureInputProvider--_ProcessPointerFrame_--_1_--dtor$0.c)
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
