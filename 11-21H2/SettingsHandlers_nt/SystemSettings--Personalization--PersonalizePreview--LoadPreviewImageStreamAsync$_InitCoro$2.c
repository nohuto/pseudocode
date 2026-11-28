/*
 * XREFs of SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x18012D168
 * Callers:
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18012D798 (-LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA-AUIAsyncAct.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1 @ 0x18012D2C0 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_ResumeCoro$1.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v8; // rbx

  *(_QWORD *)(a2 + 497) = a6;
  *(_QWORD *)(a2 + 521) = 0LL;
  *(_QWORD *)(a2 + 529) = 0LL;
  *(_OWORD *)(a2 + 505) = *(_OWORD *)a4;
  *(_OWORD *)(a2 + 521) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  *(_QWORD *)(a2 + 537) = *a5;
  *(_QWORD *)a2 = SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v8 = a2 - 96;
  memset_0((void *)(a2 - 96), 0, 0x60uLL);
  *(_QWORD *)(v8 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(v8 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)(v8 + 8) = 1LL;
  *(_QWORD *)v8 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type::`vftable';
  __ExceptionPtrCreate((void *)(v8 + 32));
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 0LL;
  *(_QWORD *)(v8 + 72) = 0LL;
  *(_QWORD *)(v8 + 80) = 0LL;
  *(_DWORD *)(v8 + 88) = 0;
  *(_WORD *)(v8 + 92) = 0;
  *(_QWORD *)v8 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::PersonalizePreview *,std::wstring,Windows::Foundation::Size>::promise_type::`vftable';
  *a3 = v8 + 16;
  if ( v8 != -16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v8 + 16) + 8LL))(v8 + 16);
  *(_BYTE *)(a2 + 496) = 0;
  return SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__ResumeCoro_1(a2);
}
