/*
 * XREFs of ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ
 */

volatile signed __int32 **__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  SIZE_T size_of; // rax
  volatile signed __int32 **v11; // rax
  __int64 v12; // rdi
  volatile signed __int32 **v13; // rsi
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 **v15; // rdx
  volatile signed __int32 **v16; // r8
  volatile signed __int32 **v17; // rcx
  volatile signed __int32 **result; // rax
  __int64 v19; // rcx
  volatile signed __int32 **v20; // [rsp+20h] [rbp-48h]
  volatile signed __int32 **v21; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v20 = v11;
  v13 = &v11[v6];
  try
  {
    v14 = *a3;
    *a3 = 0LL;
    *v13 = v14;
    v21 = v13;
    v15 = a1[1];
    v16 = v11;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<winrt::hstring *>(v17, a2, v11);
      v21 = (volatile signed __int32 **)v12;
      v16 = v13 + 1;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<winrt::hstring *>(v17, v15, v16);
    std::vector<winrt::hstring>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v21, v13 + 1);
    std::allocator<winrt::hstring>::deallocate(v19, v20, v9);
    throw;
  }
  return result;
}
