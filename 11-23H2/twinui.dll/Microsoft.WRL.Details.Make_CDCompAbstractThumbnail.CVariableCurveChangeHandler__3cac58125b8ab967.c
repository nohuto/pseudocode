/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@AEAH@Z
 * Callers:
 *     ??$_InitializeVariable@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@Z
 * Callees:
 *     ??0?$CVariableCurveChangeHandler@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_6dabd317431f8a5177b7aa81ab62f33c_ &,int &>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>::CVariableCurveChangeHandler<_lambda_6dabd317431f8a5177b7aa81ab62f33c_>(
            (__int64)v9,
            *a2,
            *a3,
            a4,
            *a5);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v10;
  }
  return a1;
}
