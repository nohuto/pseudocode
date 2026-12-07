/*
 * XREFs of ?RequestPinItemAsync@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX00PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::IPinManager>::RequestPinItemAsync(
        __int64 a1,
        winrt::impl *a2,
        winrt::impl *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v7; // rdi
  struct winrt::impl::hstring_header *v8; // rdx
  struct winrt::impl::hstring_header *v9; // rdx
  winrt::Windows::Foundation::IUnknown *v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  struct winrt::impl::hstring_header *v14; // [rsp+38h] [rbp-50h] BYREF
  struct winrt::impl::hstring_header *v15; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v16[8]; // [rsp+48h] [rbp-40h] BYREF

  *a5 = 0LL;
  v7 = (a1 - 8) & -(__int64)(a1 != 0);
  v16[1] = &v13;
  v13 = a4;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  v16[2] = &v14;
  try
  {
    v14 = winrt::impl::duplicate_hstring(a3, v8);
    v15 = winrt::impl::duplicate_hstring(a2, v9);
    v10 = winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync(
            v7,
            (volatile signed __int32 *)v16,
            (winrt::hstring *)&v15,
            (winrt::hstring *)&v14,
            &v13);
    v11 = *(_QWORD *)v10;
    *(_QWORD *)v10 = 0LL;
    *a5 = v11;
    if ( v16[0] )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v13);
  }
  return result;
}
