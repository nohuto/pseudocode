/*
 * XREFs of ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UEAA@XZ @ 0x1801402C0
 * Callers:
 *     ??_Gpromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UEAAPEAXI@Z @ 0x180141700 (--_Gpromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackageVolume@Deployment@Management@Wind.c)
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1 @ 0x180148470 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1.c)
 *     _LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_InitCoro$2_::_1_::dtor$1 @ 0x18026D1E5 (_LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_InitCoro$2_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type::~promise_type(
        __int64 *a1)
{
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1 + 12);
  return winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1);
}
