/*
 * XREFs of ??1?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@UEAA@XZ
 * Callers:
 *     ??_G?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>::~CVariableCurveChangeHandler<_lambda_be1421953861fa59c07c910f580b8104_>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 48));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  result = operator delete[](v2);
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
