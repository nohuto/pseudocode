/*
 * XREFs of ?end@?$consume_Windows_Foundation_Collections_IIterable@U?$IVectorView@UWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@UWebSearchProvider@Shell@UI@WindowsUdk@5@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?InstallWebSearchPackage@@YAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::WebSearchProvider>,winrt::WindowsUdk::UI::Shell::WebSearchProvider>::end(
        _QWORD *a1,
        __int64 a2)
{
  signed int v4; // eax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 56LL))(*a1, &v6);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  *(_DWORD *)(a2 + 8) = v6;
  result = a2;
  *(_QWORD *)a2 = a1;
  return result;
}
