/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BA7C8
 * Callers:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x1803C593C (--1CSplashScreenUIController@@UEAA@XZ.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800A8EA0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        char *a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  `eh vector destructor iterator'(
    a1,
    8uLL,
    4,
    Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>);
}
