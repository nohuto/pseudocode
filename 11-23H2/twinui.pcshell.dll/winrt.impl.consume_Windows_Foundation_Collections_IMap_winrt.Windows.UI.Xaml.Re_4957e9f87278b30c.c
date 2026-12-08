/*
 * XREFs of ?Lookup@?$consume_Windows_Foundation_Collections_IMap@UResourceDictionary@Xaml@UI@Windows@winrt@@UIInspectable@Foundation@45@U6745@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
winrt::Windows::Foundation::IUnknown *__fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::UI::Xaml::ResourceDictionary,winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::IInspectable>::Lookup(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        winrt::Windows::Foundation::IUnknown *a2,
        struct IInspectableVtbl *a3)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), winrt::Windows::Foundation::IUnknown *); // rbp
  signed int v9; // eax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  winrt::Windows::Foundation::IUnknown *v12; // [rsp+68h] [rbp+10h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  *(_QWORD *)a2 = 0LL;
  v5 = *a1;
  if ( v5 )
  {
    v11 = 0LL;
    (**v5)(
      v5,
      &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::Windows::Foundation::IInspectable,winrt::Windows::Foundation::IInspectable>>,
      &v11);
    v6 = v11;
    v7 = v11;
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
  }
  v13 = v6;
  v8 = *(__int64 (__fastcall **)(__int64, HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), winrt::Windows::Foundation::IUnknown *))(*(_QWORD *)v6 + 48LL);
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  v9 = v8(v6, a3->QueryInterface, a2);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  }
  return a2;
}
