/*
 * XREFs of ??1?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18029815C
 * Callers:
 *     _StateRepoNewMenuCache::CheckFileTypeForShellNew_::_1_::dtor$0 @ 0x180186ADA (_StateRepoNewMenuCache--CheckFileTypeForShellNew_--_1_--dtor$0.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$16 @ 0x180186C10 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$16.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$38 @ 0x180186C50 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$38.c)
 *     _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$50 @ 0x180186D30 (_StateRepoNewMenuCache--LookupShellNewExtensions_--_1_--dtor$50.c)
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal_::_1_::dtor$0 @ 0x18029CABE (_Windows--Internal--ShellHelpers--PropertySetHelper--SetPropVal_--_1_--dtor$0.c)
 *     __GetHWNDForSearchView_::_1_::dtor$1 @ 0x1805BAC75 (__GetHWNDForSearchView_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::~ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(a1);
}
