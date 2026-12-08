/*
 * XREFs of ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ
 * Callers:
 *     ??1MRTHelperForPackage@ShellMRTHelper@@QEAA@XZ
 *     ?PrefetchDisplayName@ContentDeliveryManagerAppDisplayInfo@ApplicationModel@Extensions@Internal@Windows@@AEAAXPEBG@Z
 *     _ShellMRTHelper::MRTHelperForPackage::MRTHelperForPackage_::_1_::dtor$0
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall ShellMRTHelper::MRTHelperBase::~MRTHelperBase(ShellMRTHelper::MRTHelperBase *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 72);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)this);
}
