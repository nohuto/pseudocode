/*
 * XREFs of ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x1801BA2EC
 * Callers:
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x1801BB398 (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x1801B9E1C (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
        __int64 a1,
        __int64 *a2,
        void **a3,
        __int64 a4)
{
  void *v7; // rax
  int v9; // [rsp+30h] [rbp-3D8h] BYREF
  _QWORD v10[116]; // [rsp+38h] [rbp-3D0h] BYREF

  v10[115] = a3;
  v10[0] = a4;
  v7 = operator new(0x390uLL);
  v9 = 0;
  SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2(
    &v9,
    (__int64)v7 + 112,
    a2,
    (__int64)a3,
    v10,
    a1);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
