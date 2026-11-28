/*
 * XREFs of ??1?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802981AC
 * Callers:
 *     _StateRepoNewMenuCache::CheckFileTypeForShellNew_::_1_::dtor$0 @ 0x18018538A (_StateRepoNewMenuCache--CheckFileTypeForShellNew_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$16 @ 0x180185540 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$16.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$38 @ 0x1801855A0 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$38.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$50 @ 0x1801856E0 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$50.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal_::_1_::dtor$0 @ 0x18029CB0E (_Windows--Internal--ShellHelpers--PropertySetHelper--SetPropVal_--_1_--dtor$0.c)
 *     __GetHWNDForSearchView_::_1_::dtor$1 @ 0x1805BB585 (__GetHWNDForSearchView_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::~ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(a1);
}
