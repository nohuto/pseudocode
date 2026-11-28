/*
 * XREFs of winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_ @ 0x18012EB30
 * Callers:
 *     winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_ @ 0x18012E6DC (winrt--make_self__anonymous_namespace_--ShellExecuteSite_int_.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ @ 0x180133060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024EBDC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_(
        __int64 a1,
        int a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  *(_QWORD *)(a1 + 8) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = &off_1806DBC10;
  *(_QWORD *)(a1 + 8) = off_1806DBC30;
  *(_QWORD *)(a1 + 16) = off_1806DBC50;
  *(_DWORD *)(a1 + 32) = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SWT_2>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3D,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
      v3);
  *(_QWORD *)a1 = &off_1806DBC10;
  *(_QWORD *)(a1 + 8) = off_1806DBC30;
  *(_QWORD *)(a1 + 16) = off_1806DBC50;
  return a1;
}
