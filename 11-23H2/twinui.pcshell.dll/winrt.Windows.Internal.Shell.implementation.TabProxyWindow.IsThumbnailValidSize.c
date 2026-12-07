/*
 * XREFs of ?IsThumbnailValidSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NUBitmapSize@Imaging@Graphics@56@V?$com_ptr_t@UIWICBitmapSource@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TrySetWindowThumbnailAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::IsThumbnailValidSize(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int *a4)
{
  unsigned int v5; // ebx
  char v6; // di
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]
  __int64 *v10; // [rsp+50h] [rbp+18h]
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v5 = a2;
  v6 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
          a2,
          (__int64)a3,
          a4)
    || ((*(void (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)*a3 + 24LL))(*a3, &v8, &v11),
        (unsigned int)v8 <= v5)
    && v11 <= HIDWORD(v9) )
  {
    v6 = 1;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a3);
  return v6;
}
