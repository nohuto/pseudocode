/*
 * XREFs of ??$_InitializeVariable@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_be1421953861fa59c07c910f580b8104_@@@Z @ 0x180208550
 * Callers:
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802114E4 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@V?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@PEAUISwitchThumbnailDeviceManager@@PEAUIDCompositionDesktopDevice@@AEAV_lambda_be1421953861fa59c07c910f580b8104_@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@@12@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIDCompositionDesktopDevice@@AEAV_lambda_be1421953861fa59c07c910f580b8104_@@AEAH@Z @ 0x180206EA4 (--$Make@V-$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstra.c)
 *     ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x18020D8E0 (-RuntimeClassInitialize@-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_InitializeVariable<_lambda_be1421953861fa59c07c910f580b8104_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v8; // rsi
  int v9; // edi
  __int64 v10; // rbx
  __int64 v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 2;
  v8 = a5;
  if ( a5 )
    *a5 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 480) + 24LL))(*(_QWORD *)(a1 + 480));
  if ( v9 >= 0 )
  {
    a5 = *(_QWORD **)(a1 + 472);
    v13 = *(_QWORD *)(a1 + 456);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>,ISwitchThumbnailDeviceManager *,IDCompositionDesktopDevice *,_lambda_be1421953861fa59c07c910f580b8104_ &,int &>(
      v12,
      &v13,
      &a5,
      (int)a6,
      &v14);
    v10 = v12[0];
    if ( v12[0] )
    {
      v9 = CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::RuntimeClassInitialize(v12[0]);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a4 + 224LL))(*a4, v10);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, *a4);
          if ( v9 >= 0 )
          {
            if ( v8 )
              v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
                     v10,
                     &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086,
                     v8);
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(a6);
  return (unsigned int)v9;
}
