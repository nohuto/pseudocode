/*
 * XREFs of ??$SafeRelease@UIDCompositionAnimation@@@@YAXPEAPEAUIDCompositionAnimation@@@Z @ 0x1801EAAA0
 * Callers:
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionVisual@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1800E4F40 (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCo.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801EF720 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801EFB70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801EFFC0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801F0440 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801F0890 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801F0CE0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCom.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801F6918 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 *     ??1?$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ @ 0x1801F6B10 (--1-$ScopeExitFn@V_lambda_e1b6b570f3688fe001edf0d5836a41fb_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IDCompositionAnimation>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
