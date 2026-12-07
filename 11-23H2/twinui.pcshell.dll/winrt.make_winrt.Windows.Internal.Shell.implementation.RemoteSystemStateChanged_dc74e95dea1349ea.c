/*
 * XREFs of ??$make@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 * Callers:
 *     ?SetPhysicalDeviceAccessState@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState>(
        _QWORD *a1,
        winrt::impl **a2,
        _DWORD *a3)
{
  struct winrt::impl::hstring_header *v6; // rdx
  _QWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(40LL);
  v8[2] = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::Windows::Internal::Shell::IRemoteSystemStateChangedEventArgs>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v8[1] = 1LL;
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::`vftable';
  v8[3] = winrt::impl::duplicate_hstring(*a2, v6);
  *((_DWORD *)v8 + 8) = *a3;
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::`vftable';
  *a1 = v8 + 2;
  return a1;
}
