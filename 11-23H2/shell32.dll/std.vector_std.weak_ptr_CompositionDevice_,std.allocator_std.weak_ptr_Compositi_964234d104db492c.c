/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@QEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@AEBV21@@Z
 * Callers:
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ??$construct@V?$weak_ptr@VCompositionDevice@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@1@QEAV?$weak_ptr@VCompositionDevice@@@1@AEBV31@@Z
 *     ?_Calculate_growth@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice> const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  char *v15; // rdx
  _QWORD *v16; // r8
  char *v17; // rcx
  _QWORD *result; // rax
  __int64 v19; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp+8h]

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
  v13 = v11;
  v20 = v11;
  v14 = (_QWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    std::_Default_allocator_traits<std::allocator<std::weak_ptr<CompositionDevice>>>::construct<std::weak_ptr<CompositionDevice>,std::weak_ptr<CompositionDevice> const &>(
      v12,
      v14,
      a3);
    v21 = (__int64)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
        v17,
        a2,
        v13);
      v21 = (__int64)v13;
      v16 = v14 + 2;
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
      v17,
      v15,
      v16);
    std::vector<std::weak_ptr<CompositionDevice>>::_Change_array((__int64)a1, (__int64)v13, v8, v9);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::weak_ptr<CompositionDevice>>>(v21, (__int64)(v14 + 2));
    std::allocator<std::weak_ptr<CompositionDevice>>::deallocate(v19, v20, v9);
    throw;
  }
  return result;
}
