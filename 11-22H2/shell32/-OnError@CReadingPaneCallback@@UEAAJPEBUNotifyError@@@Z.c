/*
 * XREFs of ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x180516FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180079910 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180122920 (--1-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ @ 0x1801229B4 (--C-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@.c)
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x1801229D0 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x180123050 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x1801230CC (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180246688 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z @ 0x1803682B0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z.c)
 *     ?OnUnload@CReadingPaneCallback@@UEAAJJ@Z @ 0x1805175F0 (-OnUnload@CReadingPaneCallback@@UEAAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneCallback::OnError(CReadingPaneCallback *this, const struct NotifyError *a2)
{
  int v4; // ebx
  __int64 *v5; // rax
  void **v6; // rax
  _WORD *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-38h] BYREF
  _WORD *v12; // [rsp+30h] [rbp-28h] BYREF

  CReadingPaneCallback::OnUnload(this, *(_DWORD *)a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
  {
    v4 = *(_DWORD *)a2;
    v5 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((__int64)this + 48, v11);
    *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v5) + 20) = v4;
    tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v12);
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v12);
    if ( StringFromCLSID((const IID *const)((char *)a2 + 4), (LPOLESTR *)v6) >= 0 )
    {
      v7 = v12;
      v8 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((__int64)this + 48, v11);
      v9 = tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v8);
      std::wstring::operator=((char *)(v9 + 24), v7);
      tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(v11);
    }
    tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)this + 6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
  }
  SendMessageW(*((HWND *)this + 5), 0x4C8u, (WPARAM)a2, 0LL);
  return 0LL;
}
