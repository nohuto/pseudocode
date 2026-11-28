/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z @ 0x18015FA94
 * Callers:
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x180161904 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18007FBA0 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ @ 0x18010A888 (-_Xlength@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVi.c)
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z @ 0x18015FCEC (--$_Uninitialized_move@PEAV-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VCompos.c)
 *     ??$construct@V?$weak_ptr@VCompositionDevice@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@1@QEAV?$weak_ptr@VCompositionDevice@@@1@AEBV31@@Z @ 0x18015FD4C (--$construct@V-$weak_ptr@VCompositionDevice@@@std@@AEBV12@@-$_Default_allocator_traits@V-$alloca.c)
 *     ?_Calculate_growth@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180161388 (-_Calculate_growth@-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VComp.c)
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z @ 0x18016142C (-_Change_array@-$vector@V-$weak_ptr@VCompositionDevice@@@std@@V-$allocator@V-$weak_ptr@VComposit.c)
 */

char *__fastcall std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice> const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  SIZE_T size_of; // rax
  __int64 v11; // rcx
  char *v12; // rdi
  char *v13; // rsi
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  char *result; // rax
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::weak_ptr<CompositionDevice>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = &v12[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::weak_ptr<CompositionDevice>>>::construct<std::weak_ptr<CompositionDevice>,std::weak_ptr<CompositionDevice> const &>(
      v11,
      v13,
      a3);
    v20 = (__int64)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
        v16,
        a2,
        v12);
      v20 = (__int64)v12;
      v15 = v13 + 16;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
      v16,
      v14,
      v15);
    std::vector<std::weak_ptr<CompositionDevice>>::_Change_array(a1, v12, v8, v9, v12);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v20, (__int64)(v13 + 16));
    std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(v18, v19, v9);
    throw;
  }
  return result;
}
