/*
 * XREFs of ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 * Callers:
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
        __int64 a1,
        __int64 *a2,
        void **a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-3D8h] BYREF
  _QWORD v10[116]; // [rsp+38h] [rbp-3D0h] BYREF

  v10[115] = a3;
  v10[0] = a4;
  v7 = operator new(912LL);
  LODWORD(v9) = 0;
  SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2(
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
