/*
 * XREFs of ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18015CD24
 * Callers:
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18015D0E4 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x18015C94C (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  int v9; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v10[37]; // [rsp+38h] [rbp-160h] BYREF

  v10[36] = a3;
  v10[0] = a4;
  v7 = operator new(0x111uLL);
  v9 = 0;
  SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 96,
    a2,
    a3,
    v10,
    a1);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
