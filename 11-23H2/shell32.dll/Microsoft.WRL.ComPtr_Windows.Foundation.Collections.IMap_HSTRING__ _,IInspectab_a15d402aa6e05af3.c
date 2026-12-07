/*
 * XREFs of ??1?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __GetHWNDForSearchView_::_1_::dtor$1
 *     _StateRepoNewMenuCache::CheckFileTypeForShellNew_::_1_::dtor$0
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$16
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$38
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$50
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::~ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(a1);
}
