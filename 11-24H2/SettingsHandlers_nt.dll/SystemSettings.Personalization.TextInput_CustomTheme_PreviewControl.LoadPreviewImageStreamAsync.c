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

__int64 *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync(
        __int64 a1,
        __int64 *a2,
        void **a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v10[42]; // [rsp+38h] [rbp-180h] BYREF

  v10[41] = a3;
  v10[0] = a4;
  v7 = operator new(320LL);
  LODWORD(v9) = 0;
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 112,
    a2,
    (__int64)a3,
    v10,
    a1,
    v9);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
