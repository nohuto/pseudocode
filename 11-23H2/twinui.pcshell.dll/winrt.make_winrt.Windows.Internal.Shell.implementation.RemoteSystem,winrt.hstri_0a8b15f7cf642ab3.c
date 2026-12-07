/*
 * XREFs of ??$make@URemoteSystem@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 * Callers:
 *     ?CreateData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@3456@AEBU7RemoteSystemData@@@Z
 * Callees:
 *     ??0RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBW4CloudPCState@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystem,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState>(
        _QWORD *a1,
        winrt::impl **a2,
        _DWORD *a3)
{
  _QWORD *v6; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp+20h]

  v8 = (__int64)a1;
  v6 = operator new(64LL);
  v9 = v6;
  v8 = 1200000000LL;
  winrt::Windows::Internal::Shell::implementation::RemoteSystem::RemoteSystem((__int64)v6, a2, a3, &v8);
  *v6 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystem>::`vftable';
  *a1 = v6 + 2;
  return a1;
}
