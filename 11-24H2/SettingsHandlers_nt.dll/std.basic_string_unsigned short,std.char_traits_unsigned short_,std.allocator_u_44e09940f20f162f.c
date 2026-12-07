/*
 * XREFs of ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 size_of; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbp

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<2>(v8 + 1);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = a2;
  v11 = v10;
  memcpy_0(v10, a4, 2 * a2);
  *((_WORD *)v11 + a2) = 0;
  if ( v7 > 7 )
  {
    std::_Deallocate<16,0>(*(void **)a1, 2 * v7 + 2);
  }
  *(_QWORD *)a1 = v11;
  return a1;
}
