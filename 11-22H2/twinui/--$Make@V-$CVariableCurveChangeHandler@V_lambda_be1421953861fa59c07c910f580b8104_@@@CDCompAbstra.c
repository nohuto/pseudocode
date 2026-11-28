/*
 * XREFs of ??$Make@V?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_be1421953861fa59c07c910f580b8104_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_be1421953861fa59c07c910f580b8104_@@AEAH@Z @ 0x180207414
 * Callers:
 *     ??$_InitializeVariable@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_be1421953861fa59c07c910f580b8104_@@@Z @ 0x180208AC0 (--$_InitializeVariable@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@QEAA@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEBV_lambda_be1421953861fa59c07c910f580b8104_@@H@Z @ 0x18020923C (--0-$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThum.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_be1421953861fa59c07c910f580b8104_ &,int &>(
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
    v10 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>::CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>(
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
