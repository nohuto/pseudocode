/*
 * XREFs of SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x180177D00
 * Callers:
 *     ?LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x1801780D4 (-LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x180177E60 (SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreviewI_ea_180177E60.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::Windows::Foundation::IUnknown *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v8; // rdi

  *(_QWORD *)(a2 + 129) = a6;
  *(_QWORD *)(a2 + 137) = 0LL;
  *(_QWORD *)(a2 + 153) = 0LL;
  *(_QWORD *)(a2 + 161) = 0LL;
  *(_OWORD *)(a2 + 137) = *(_OWORD *)a4;
  *(_OWORD *)(a2 + 153) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  *(_QWORD *)(a2 + 169) = *a5;
  *(_QWORD *)a2 = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v8 = a2 - 96;
  memset_0((void *)(a2 - 96), 0, 0x60uLL);
  *(_QWORD *)(v8 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(v8 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LockScreenWidgetPackageHelperBase *,winrt::hstring,winrt::hstring,winrt::Windows::ApplicationModel::PackageVersion,std::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>,std::function<void (winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &)>>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)(v8 + 8) = 1LL;
  *(_QWORD *)v8 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type::`vftable';
  __ExceptionPtrCreate((void *)(v8 + 32));
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 0LL;
  *(_QWORD *)(v8 + 72) = 0LL;
  *(_QWORD *)(v8 + 80) = 0LL;
  *(_DWORD *)(v8 + 88) = 0;
  *(_WORD *)(v8 + 92) = 0;
  *(_QWORD *)v8 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type::`vftable';
  *(_QWORD *)a3 = v8 + 16;
  winrt::Windows::Foundation::IUnknown::add_ref(a3);
  a6 = 0LL;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&a6);
  *(_BYTE *)(a2 + 128) = 0;
  return SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__ResumeCoro_1(a2);
}
