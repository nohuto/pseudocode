/*
 * XREFs of ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18012D798
 * Callers:
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012E84C (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_InitCoro$2 @ 0x18012D168 (SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  unsigned __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-2D8h] BYREF
  _QWORD v11[83]; // [rsp+38h] [rbp-2D0h] BYREF

  v11[82] = a3;
  v11[0] = a4;
  v7 = operator new(0x281uLL);
  v10 = 0;
  SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync__InitCoro_2(
    &v10,
    (__int64)v7 + 96,
    a2,
    a3,
    v11,
    a1);
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 >= 8 )
    std::_Deallocate<16,0>(*(char **)a3, 2 * v8 + 2);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  return a2;
}
