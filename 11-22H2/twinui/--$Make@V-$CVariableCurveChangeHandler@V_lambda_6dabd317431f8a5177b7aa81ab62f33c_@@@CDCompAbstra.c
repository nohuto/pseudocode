/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@AEAH@Z @ 0x180207374
 * Callers:
 *     ??$_InitializeVariable@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@Z @ 0x18020892C (--$_InitializeVariable@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@H@Z @ 0x180209180 (--0-$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThum.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_6dabd317431f8a5177b7aa81ab62f33c_ &,int &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4,
        _DWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>(
            (_DWORD)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
