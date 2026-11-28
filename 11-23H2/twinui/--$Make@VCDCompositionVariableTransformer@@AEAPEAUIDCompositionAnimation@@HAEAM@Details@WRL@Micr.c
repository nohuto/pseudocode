/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180206FE4
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020BC20 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020BFF0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020C390 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020C730 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020CAD0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020CE70 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCom.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x180209230 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     ?Attach@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEAAXPEAVCDCompositionVariableTransformer@@@Z @ 0x18020A338 (-Attach@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEAAXPEAVCDCompositionVariab.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
        _QWORD *a1,
        struct IDCompositionAnimation **a2,
        int *a3,
        float *a4)
{
  CDCompositionVariableTransformer *v8; // rax
  CDCompositionVariableTransformer *v9; // rax

  *a1 = 0LL;
  v8 = (CDCompositionVariableTransformer *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CDCompositionVariableTransformer::CDCompositionVariableTransformer(v8, *a2, (float)*a3, *a4);
    Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::Attach(a1, v9);
  }
  return a1;
}
