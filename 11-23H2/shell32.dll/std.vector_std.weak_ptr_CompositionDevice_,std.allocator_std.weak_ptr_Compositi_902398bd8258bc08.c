/*
 * XREFs of ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  SIZE_T size_of; // rax
  _QWORD *v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rsi
  char *v14; // rdx
  _QWORD *v15; // r8
  char *v16; // rcx
  _QWORD *result; // rax
  __int64 v18; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<std::weak_ptr<CompositionDevice>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v19 = v11;
  v13 = (_QWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    *v13 = *a3;
    v13[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v20 = (__int64)v13;
    v14 = (char *)a1[1];
    v15 = v11;
    v16 = (char *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
        v16,
        a2,
        v11);
      v20 = v12;
      v15 = v13 + 2;
      v14 = (char *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
      v16,
      v14,
      v15);
    std::vector<std::weak_ptr<CompositionDevice>>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v20, (__int64)(v13 + 2));
    std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(v18, v19, v9);
    throw;
  }
  return result;
}
