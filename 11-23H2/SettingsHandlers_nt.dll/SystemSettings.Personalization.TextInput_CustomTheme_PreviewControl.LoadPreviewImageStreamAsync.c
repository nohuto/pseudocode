/*
 * XREFs of ?LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 * Callers:
 *     ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_InitCoro$2
 */

winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v10[37]; // [rsp+38h] [rbp-160h] BYREF

  v10[36] = a3;
  v10[0] = a4;
  v7 = operator new(273LL);
  LODWORD(v9) = 0;
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 96,
    a2,
    a3,
    v10,
    a1,
    v9);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
